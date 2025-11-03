#include "rules/NetClass.h"

NetClass::NetClass(std::string p_name, const LayerStructure& p_layer_structure, const ClearanceMatrix& p_clearance_matrix, bool p_is_ignored_by_autorouter)
    : name_(std::move(p_name)), board_layer_structure_(p_layer_structure), clearance_matrix_(p_clearance_matrix) {
    trace_half_width_arr_.resize(p_layer_structure.arr.size(), 0);
}

std::string NetClass::get_name() const {
    return name_;
}

int NetClass::get_trace_clearance_class() const { return default_item_clearance_classes_.get(DefaultItemClearanceClasses::ItemClass::TRACE); }
const ViaRule* NetClass::get_via_rule() const { return via_rule_; }
bool NetClass::get_pull_tight() const { return false; } // Dummy
bool NetClass::is_shove_fixed() const { return false; } // Dummy
double NetClass::get_minimum_trace_length() const { return 0; } // Dummy
double NetClass::get_maximum_trace_length() const { return 0; } // Dummy
int NetClass::layer_count() const { return board_layer_structure_.arr.size(); }
bool NetClass::is_active_routing_layer(int p_layer) const {
    if (p_layer < 0 || p_layer >= active_routing_layer_arr_.size()) {
        return false;
    }
    return active_routing_layer_arr_[p_layer];
}

int NetClass::get_trace_half_width(int p_layer) const {
    if (p_layer < 0 || p_layer >= trace_half_width_arr_.size()) {
        return 0;
    }
    return trace_half_width_arr_[p_layer];
}

void NetClass::set_trace_half_width(int p_layer, int p_value) {
    if (p_layer >= 0 && p_layer < trace_half_width_arr_.size()) {
        trace_half_width_arr_[p_layer] = p_value;
    }
}
