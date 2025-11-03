#include "autoroute/ExpansionDoor.h"
#include "autoroute/ExpansionRoom.h"
#include "geometry/planar/TileShape.h"

ExpansionDoor::ExpansionDoor(ExpansionRoom* p_first_room, ExpansionRoom* p_second_room, int p_dimension)
    : first_room(p_first_room), second_room(p_second_room), dimension(p_dimension) {}

ExpansionDoor::ExpansionDoor(ExpansionRoom* p_first_room, ExpansionRoom* p_second_room)
    : first_room(p_first_room), second_room(p_second_room), dimension(p_first_room->get_shape()->intersection(*p_second_room->get_shape())->dimension()) {}

// Dummy implementations for now
TileShape* ExpansionDoor::get_shape() const { return nullptr; }
int ExpansionDoor::get_dimension() const { return dimension; }
CompleteExpansionRoom* ExpansionDoor::other_room(CompleteExpansionRoom* p_room) { return nullptr; }
int ExpansionDoor::maze_search_element_count() const { return section_arr.size(); }
MazeSearchElement* ExpansionDoor::get_maze_search_element(int p_no) { return &section_arr[p_no]; }

void ExpansionDoor::reset() {
    for (auto& section : section_arr) {
        section.reset();
    }
}

ExpansionRoom* ExpansionDoor::other_room(const ExpansionRoom* p_room) const {
    if (p_room == first_room) {
        return second_room;
    } else if (p_room == second_room) {
        return first_room;
    }
    return nullptr;
}

void ExpansionDoor::allocate_sections(int p_section_count) {
    if (section_arr.size() != p_section_count) {
        section_arr.resize(p_section_count);
    }
}
