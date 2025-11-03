#include "autoroute/DestinationDistance.h"

DestinationDistance::DestinationDistance(const std::vector<ExpansionCostFactor>& p_trace_costs, const std::vector<bool>& p_layer_active, double p_min_normal_via_cost, double p_min_cheap_via_cost)
    : trace_costs(p_trace_costs), layer_active(p_layer_active), min_normal_via_cost(p_min_normal_via_cost), min_cheap_via_cost(p_min_cheap_via_cost) {}

void DestinationDistance::join(const IntBox& p_box, int p_layer) {
    // Dummy implementation
    box_is_empty = false;
}

double DestinationDistance::calculate(const FloatPoint& p_point, int p_layer) {
    // Dummy implementation
    return 0.0;
}

double DestinationDistance::calculate(const IntBox& p_box, int p_layer) {
    // Dummy implementation
    return 0.0;
}
