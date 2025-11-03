#include "autoroute/ObstacleExpansionRoom.h"
#include "autoroute/ExpansionDoor.h"
#include "board/SearchTreeObject.h"
#include <algorithm>

ObstacleExpansionRoom::ObstacleExpansionRoom(Item* p_item, int p_index_in_item, ShapeSearchTree* p_shape_tree)
    : item(p_item), index_in_item(p_index_in_item) {
    shape = const_cast<TileShape*>(item->get_tree_shape(p_shape_tree, p_index_in_item));
}

int ObstacleExpansionRoom::get_index_in_item() const {
    return index_in_item;
}

Item* ObstacleExpansionRoom::get_item() const {
    return item;
}

void ObstacleExpansionRoom::add_door(ExpansionDoor* p_door) {
    doors.push_back(p_door);
}

std::vector<ExpansionDoor*> ObstacleExpansionRoom::get_doors() {
    return doors;
}

void ObstacleExpansionRoom::clear_doors() {
    doors.clear();
}

void ObstacleExpansionRoom::reset_doors() {
    for (auto* door : doors) {
        door->reset();
    }
}

bool ObstacleExpansionRoom::door_exists(const ExpansionRoom* p_other) const {
    for (const auto* door : doors) {
        if (door->first_room == p_other || door->second_room == p_other) {
            return true;
        }
    }
    return false;
}

bool ObstacleExpansionRoom::remove_door(const ExpandableObject* p_door) {
    auto it = std::remove(doors.begin(), doors.end(), p_door);
    if (it != doors.end()) {
        doors.erase(it, doors.end());
        return true;
    }
    return false;
}

TileShape* ObstacleExpansionRoom::get_shape() const {
    return shape;
}

int ObstacleExpansionRoom::get_layer() const {
    return item->shape_layer(index_in_item);
}

std::vector<TargetItemExpansionDoor*> ObstacleExpansionRoom::get_target_doors() {
    return {};
}

SearchTreeObject* ObstacleExpansionRoom::get_object() {
    return item;
}

bool ObstacleExpansionRoom::create_overlap_door(ObstacleExpansionRoom* p_other) {
    // Dummy implementation
    return false;
}

bool ObstacleExpansionRoom::all_doors_calculated() const {
    return doors_calculated;
}

void ObstacleExpansionRoom::set_doors_calculated(bool p_value) {
    doors_calculated = p_value;
}
