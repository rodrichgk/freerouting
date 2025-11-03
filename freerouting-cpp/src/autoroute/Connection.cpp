#include "autoroute/Connection.h"
#include "board/Item.h"
#include "autoroute/ItemAutorouteInfo.h"

Connection::Connection(const IntPoint& p_start_point, int p_start_layer, const IntPoint& p_end_point, int p_end_layer, std::set<Item*> p_item_list)
    : start_point(p_start_point), start_layer(p_start_layer), end_point(p_end_point), end_layer(p_end_layer), item_list(std::move(p_item_list)) {}

Connection* Connection::get(Item* p_item) {
    // Dummy implementation
    return nullptr;
}

double Connection::get_detour() const {
    // Dummy implementation
    return 0.0;
}

double Connection::trace_length() const {
    // Dummy implementation
    return 0.0;
}
