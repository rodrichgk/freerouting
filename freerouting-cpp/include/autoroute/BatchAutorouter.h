#ifndef BATCH_AUTOROUTER_H
#define BATCH_AUTOROUTER_H

#include "NamedAlgorithm.h"
#include "AutorouteControl.h"
#include <vector>

// Forward declarations
class RoutingJob;

class BatchAutorouter : public NamedAlgorithm {
public:
    explicit BatchAutorouter(RoutingJob* p_job);
    BatchAutorouter(StoppableThread* p_thread, RoutingBoard* p_board, const RouterSettings& p_settings, bool p_remove_unconnected_vias, bool p_with_preferred_directions, int p_start_ripup_costs, int p_pull_tight_accuracy);

    bool run_batch_loop();

protected:
    std::string get_id() override;
    std::string get_name() override;
    std::string get_version() override;
    std::string get_description() override;
    NamedAlgorithmType get_type() override;

private:
    bool autoroute_pass(int p_pass_no);

    RoutingJob* job;
    const bool remove_unconnected_vias_;
    std::vector<AutorouteControl::ExpansionCostFactor> trace_cost_arr_;
    const bool retain_autoroute_database_;
    const int start_ripup_costs_;
    const int trace_pull_tight_accuracy_;
};

#endif // BATCH_AUTOROUTER_H
