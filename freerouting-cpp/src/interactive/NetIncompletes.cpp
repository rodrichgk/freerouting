#include "interactive/NetIncompletes.h"

NetIncompletes::NetIncompletes(int p_net_no, const std::vector<Item*>& p_net_items, BasicBoard* p_board) {
    // Dummy implementation
}

int NetIncompletes::count() const { return incompletes_.size(); }
double NetIncompletes::get_length_violation() const { return length_violation_; }

void NetIncompletes::draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context, bool p_length_violations_only) {
    // Dummy implementation
}

bool NetIncompletes::calc_length_violation() {
    // Dummy implementation
    return false;
}
