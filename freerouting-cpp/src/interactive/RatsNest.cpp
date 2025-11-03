#include "interactive/RatsNest.h"

RatsNest::AirLine::AirLine(Net* p_net, Item* p_from_item, const FloatPoint& p_from_corner, Item* p_to_item, const FloatPoint& p_to_corner)
    : net(p_net), from_item(p_from_item), from_corner(p_from_corner), to_item(p_to_item), to_corner(p_to_corner) {}

RatsNest::RatsNest(BasicBoard* p_board) {
    // Dummy implementation
}

int RatsNest::incomplete_count() const {
    // Dummy implementation
    return 0;
}

void RatsNest::draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context) {
    // Dummy implementation
}
