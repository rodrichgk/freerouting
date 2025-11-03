#include "autoroute/TargetItemExpansionDoor.h"
#include "board/Item.h"
#include "autoroute/CompleteExpansionRoom.h"
#include "autoroute/ItemAutorouteInfo.h"
#include "geometry/planar/TileShape.h"

TargetItemExpansionDoor::TargetItemExpansionDoor(Item* p_item, int p_tree_entry_no, CompleteExpansionRoom* p_room, ShapeSearchTree* p_search_tree)
    : item(p_item), tree_entry_no(p_tree_entry_no), room(p_room) {
    if (room == nullptr) {
        shape = TileShape::get_empty();
    } else {
        TileShape* item_shape = const_cast<TileShape*>(item->get_tree_shape(p_search_tree, tree_entry_no));
        shape = item_shape->intersection(room->get_shape());
    }
}

bool TargetItemExpansionDoor::is_destination_door() const {
    return !item->get_autoroute_info()->is_start_info();
}

TileShape* TargetItemExpansionDoor::get_shape() const {
    return shape;
}

int TargetItemExpansionDoor::get_dimension() const {
    return 2;
}

CompleteExpansionRoom* TargetItemExpansionDoor::other_room(CompleteExpansionRoom* p_room) {
    return nullptr;
}

MazeSearchElement* TargetItemExpansionDoor::get_maze_search_element(int p_no) {
    return &maze_search_info;
}

int TargetItemExpansionDoor::maze_search_element_count() const {
    return 1;
}

void TargetItemExpansionDoor::reset() {
    maze_search_info.reset();
}
