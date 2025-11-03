#ifndef AUTOROUTE_CONTROL_H
#define AUTOROUTE_CONTROL_H

#include "../settings/RouterSettings.h"
#include "ExpansionCostFactor.h"
#include "ViaCost.h"
#include "ViaMask.h"
#include <vector>

// Forward declarations for dependencies to be ported later
class RoutingBoard;
class Net;
class NetClass;
class ViaRule;

class AutorouteControl {
public:
    const RouterSettings& settings;
    std::vector<ExpansionCostFactor> trace_costs;
    bool with_neckdown;
    std::vector<bool> layer_active;
    int layer_count;
    std::vector<int> trace_half_width;
    std::vector<int> compensated_trace_half_width;
    std::vector<double> via_radius_arr;
    std::vector<ViaCost> add_via_costs;
    int trace_clearance_class_no;
    bool vias_allowed;
    bool attach_smd_allowed;
    double min_normal_via_cost;
    bool ripup_allowed;
    int ripup_costs;
    int ripup_pass_no;
    bool is_fanout;
    bool remove_unconnected_vias;
    int net_no;
    int via_clearance_class;
    // ViaRule via_rule; // To be replaced with C++ equivalent
    std::vector<ViaMask> via_info_arr;
    int via_lower_bound;
    int via_upper_bound;
    double max_via_radius;
    int tidy_region_width;
    int pull_tight_accuracy;
    int max_shove_trace_recursion_depth;
    int max_shove_via_recursion_depth;
    int max_spring_over_recursion_depth;
    double min_cheap_via_cost;

    AutorouteControl(RoutingBoard& p_board, const RouterSettings& p_settings, std::vector<ExpansionCostFactor> p_trace_costs_arr);
    void init_net(int p_net_no, RoutingBoard& p_board, int p_via_costs);
};

#endif // AUTOROUTE_CONTROL_H
