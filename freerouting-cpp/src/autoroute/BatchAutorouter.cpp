#include "autoroute/BatchAutorouter.h"
#include "core/RoutingJob.h"

BatchAutorouter::BatchAutorouter(RoutingJob* p_job) : BatchAutorouter(nullptr, nullptr, p_job->router_settings, false, false, 0, 0) {
    // Dummy implementation
}

BatchAutorouter::BatchAutorouter(StoppableThread* p_thread, RoutingBoard* p_board, const RouterSettings& p_settings, bool p_remove_unconnected_vias, bool p_with_preferred_directions, int p_start_ripup_costs, int p_pull_tight_accuracy)
    : NamedAlgorithm(p_thread, p_board, p_settings),
      remove_unconnected_vias_(p_remove_unconnected_vias),
      retain_autoroute_database_(false),
      start_ripup_costs_(p_start_ripup_costs),
      trace_pull_tight_accuracy_(p_pull_tight_accuracy) {
    // Dummy implementation
}

bool BatchAutorouter::run_batch_loop() {
    // Dummy implementation
    return true;
}

bool BatchAutorouter::autoroute_pass(int p_pass_no) {
    // Dummy implementation
    return false;
}

std::string BatchAutorouter::get_id() { return "freerouting-router"; }
std::string BatchAutorouter::get_name() { return "Freerouting Auto-router"; }
std::string BatchAutorouter::get_version() { return "1.0"; }
std::string BatchAutorouter::get_description() { return "Freerouting Auto-router v1.0"; }
NamedAlgorithmType BatchAutorouter::get_type() { return NamedAlgorithmType::ROUTER; }
