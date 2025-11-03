#ifndef ROUTER_SETTINGS_H
#define ROUTER_SETTINGS_H

#include "RouterFanoutSettings.h"
#include "RouterOptimizerSettings.h"
#include "RouterScoringSettings.h"
#include <string>
#include <vector>

// Forward declarations
class RoutingBoard;

class RouterSettings {
    bool enabled = true;
    std::string algorithm = "freerouting-router";
    std::string job_timeout_string = "12:00:00";
    int max_passes = 9999;
    std::vector<bool> is_layer_active;
    std::vector<bool> is_preferred_direction_horizontal_on_layer;
    bool save_intermediate_stages = false;
    std::vector<std::string> ignore_net_classes;
    int trace_pull_tight_accuracy = 500;
    bool vias_allowed = true;
    bool automatic_neckdown = true;
    RouterFanoutSettings fanout;
    RouterOptimizerSettings optimizer;
    RouterScoringSettings scoring;
    int max_threads = 1;
    long long random_seed = 0;

public:
    RouterSettings();
    explicit RouterSettings(int p_layer_count);
    explicit RouterSettings(RoutingBoard* p_board);

    void set_layer_count(int p_layer_count);

private:
    int start_pass_no_ = 1;
    int stop_pass_no_ = 999;
};

#endif // ROUTER_SETTINGS_H
