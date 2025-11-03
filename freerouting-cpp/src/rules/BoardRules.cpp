#include "rules/BoardRules.h"

BoardRules::BoardRules(const LayerStructure& p_layer_structure, const ClearanceMatrix& p_clearance_matrix)
    : layer_structure_(p_layer_structure), clearance_matrix(p_clearance_matrix), trace_angle_restriction_(AngleRestriction::FORTYFIVE_DEGREE) {
    // Dummy implementation
}

AngleRestriction BoardRules::get_pin_edge_to_turn_dist() const {
    return pin_edge_to_turn_dist;
}

AngleRestriction BoardRules::get_trace_angle_restriction() const {
    return trace_angle_restriction_;
}

NetClass* BoardRules::get_default_net_class() const {
    return net_classes.get(0);
}

void BoardRules::set_trace_angle_restriction(AngleRestriction p_angle_restriction) {
    trace_angle_restriction_ = p_angle_restriction;
}
