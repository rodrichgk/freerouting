#ifndef BATCH_OPTIMIZER_MULTI_THREADED_H
#define BATCH_OPTIMIZER_MULTI_THREADED_H

#include "BatchOptimizer.h"
#include "BoardUpdateStrategy.h"
#include "ItemSelectionStrategy.h"
#include <vector>
#include <map>

// Forward declarations
class OptimizeRouteTask;

class BatchOptimizerMultiThreaded : public BatchOptimizer {
public:
    explicit BatchOptimizerMultiThreaded(RoutingJob* p_job);

    bool is_winning_candidate(OptimizeRouteTask* p_task);

protected:
    float opt_route_pass(int p_pass_no, bool p_with_preferred_directions) override;

private:
    BoardUpdateStrategy board_update_strategy_;
    ItemSelectionStrategy item_selection_strategy_;
    int thread_pool_size_;
    std::vector<int> item_ids_;
    std::map<int, ItemRouteResult> result_map_;
    ItemRouteResult* best_route_result_ = nullptr;
    OptimizeRouteTask* winning_candidate_ = nullptr;
};

#endif // BATCH_OPTIMIZER_MULTI_THREADED_H
