#ifndef DESTINATION_DISTANCE_H
#define DESTINATION_DISTANCE_H

#include "AutorouteControl.h"
#include "../geometry/planar/IntBox.h"

class DestinationDistance {
public:
    DestinationDistance(const std::vector<ExpansionCostFactor>& p_trace_costs, const std::vector<bool>& p_layer_active, double p_min_normal_via_cost, double p_min_cheap_via_cost);

    void join(const IntBox& p_box, int p_layer);
    double calculate(const FloatPoint& p_point, int p_layer);
    double calculate(const IntBox& p_box, int p_layer);

private:
    const std::vector<ExpansionCostFactor>& trace_costs;
    const std::vector<bool>& layer_active;
    double min_normal_via_cost;
    const double min_cheap_via_cost;
    IntBox component_side_box = IntBox::EMPTY;
    IntBox solder_side_box = IntBox::EMPTY;
    IntBox inner_side_box = IntBox::EMPTY;
    bool box_is_empty = true;
};

#endif // DESTINATION_DISTANCE_H
