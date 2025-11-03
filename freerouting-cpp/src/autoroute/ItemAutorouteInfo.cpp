#include "autoroute/ItemAutorouteInfo.h"
#include "autoroute/ObstacleExpansionRoom.h"
#include "board/Item.h"

ItemAutorouteInfo::ItemAutorouteInfo(Item* p_item) : item(p_item) {}

ItemAutorouteInfo::~ItemAutorouteInfo() {
    // Note: This class does not own the raw pointers.
    // ObstacleExpansionRooms are owned elsewhere.
}

bool ItemAutorouteInfo::is_start_info() const {
    return start_info;
}

void ItemAutorouteInfo::set_start_info(bool p_value) {
    start_info = p_value;
}

Connection* ItemAutorouteInfo::get_precalculated_connection() const {
    return precalculated_connection;
}

void ItemAutorouteInfo::set_precalculated_connection(Connection* p_connection) {
    precalculated_connection = p_connection;
}

ObstacleExpansionRoom* ItemAutorouteInfo::get_expansion_room(int p_index, ShapeSearchTree* p_autoroute_tree) {
    if (expansion_room_arr.empty()) {
        expansion_room_arr.resize(item->tree_shape_count(p_autoroute_tree), nullptr);
    }
    if (p_index < 0 || p_index >= expansion_room_arr.size()) {
        return nullptr;
    }
    if (expansion_room_arr[p_index] == nullptr) {
        expansion_room_arr[p_index] = new ObstacleExpansionRoom(item, p_index, p_autoroute_tree);
    }
    return expansion_room_arr[p_index];
}

void ItemAutorouteInfo::reset_doors() {
    for (auto* room : expansion_room_arr) {
        if (room != nullptr) {
            room->reset_doors();
        }
    }
}
