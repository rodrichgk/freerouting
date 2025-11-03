#ifndef ROUTER_SCORING_SETTINGS_H
#define ROUTER_SCORING_SETTINGS_H

#include <vector>

struct RouterScoringSettings {
    std::vector<double> preferred_direction_trace_cost;
    std::vector<double> undesired_direction_trace_cost;
    double default_preferred_direction_trace_cost = 1.0;
    double default_undesired_direction_trace_cost = 2.5;
    int via_costs = 50;
    int plane_via_costs = 5;
    int start_ripup_costs = 100;
    float unrouted_net_penalty = 4000.0f;
    float clearance_violation_penalty = 1000.0f;
    float bend_penalty = 10.0f;
};

#endif // ROUTER_SCORING_SETTINGS_H
