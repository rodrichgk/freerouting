#include "board/Pin.h"

Pin::Pin(int p_component_no, int p_pin_no, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, FixedState p_fixed_state, BasicBoard* p_board)
    : DrillItem(nullptr, p_net_no_arr, p_clearance_type, p_id_no, p_component_no, p_fixed_state, p_board), pin_no(p_pin_no) {
}

// Dummy implementations for now
const Padstack* Pin::get_padstack() const { return nullptr; }
const Shape* Pin::get_shape(int p_index) const { return nullptr; }
Item* Pin::copy(int p_id_no) const { return nullptr; }
void Pin::clear_derived_data() { DrillItem::clear_derived_data(); precalculated_shapes.clear(); }
Vector Pin::relative_location() const { return Vector(0,0); }
std::string Pin::name() const { return ""; }
std::vector<Pin::TraceExitRestriction> Pin::get_trace_exit_restrictions(int p_layer) const { return {}; }
int Pin::clearance_class_no() const {
    return clearance_class_no_;
}

bool Pin::contained_in_net(int p_net_no) const {
    // Dummy implementation
    return false;
}
