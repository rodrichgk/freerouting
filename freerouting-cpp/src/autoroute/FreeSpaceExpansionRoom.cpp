#include "autoroute/FreeSpaceExpansionRoom.h"
#include "autoroute/ExpansionDoor.h"
#include <algorithm>

FreeSpaceExpansionRoom::FreeSpaceExpansionRoom(TileShape* p_shape, int p_layer)
    : layer(p_layer), shape(p_shape) {}

FreeSpaceExpansionRoom::~FreeSpaceExpansionRoom() = default;

void FreeSpaceExpansionRoom::add_door(ExpansionDoor* p_door) {
    doors.push_back(p_door);
}

std::vector<ExpansionDoor*> FreeSpaceExpansionRoom::get_doors() {
    return doors;
}

void FreeSpaceExpansionRoom::clear_doors() {
    doors.clear();
}

void FreeSpaceExpansionRoom::reset_doors() {
    for (auto* door : doors) {
        door->reset();
    }
}

bool FreeSpaceExpansionRoom::remove_door(const ExpandableObject* p_door) {
    auto it = std::remove(doors.begin(), doors.end(), p_door);
    if (it != doors.end()) {
        doors.erase(it, doors.end());
        return true;
    }
    return false;
}

bool FreeSpaceExpansionRoom::door_exists(const ExpansionRoom* p_other) const {
    for (const auto* door : doors) {
        if (door->first_room == p_other || door->second_room == p_other) {
            return true;
        }
    }
    return false;
}

TileShape* FreeSpaceExpansionRoom::get_shape() const {
    return shape.get();
}

void FreeSpaceExpansionRoom::set_shape(TileShape* p_shape) {
    shape.reset(p_shape);
}

int FreeSpaceExpansionRoom::get_layer() const {
    return layer;
}
