#ifndef OPTIMIZE_ROUTE_TASK_H
#define OPTIMIZE_ROUTE_TASK_H

#include "ItemRouteResult.h"

// Forward declarations
class BatchOptimizerMultiThreaded;
class RoutingJob;
class Item;
class RoutingBoard;

class OptimizeRouteTask {
public:
    OptimizeRouteTask(BatchOptimizerMultiThreaded* p_optimizer, RoutingJob* p_job, int p_item_id, int p_pass_no, bool p_with_preferred_directions);
    ~OptimizeRouteTask();

    void run();
    ItemRouteResult get_route_result() const;
    Item* get_item() const;
    void clean();

    RoutingBoard* board; // Public for access from BatchOptimizerMultiThreaded

private:
    BatchOptimizerMultiThreaded* optimizer_;
    RoutingJob* job_;
    Item* item_to_optimize_;
    int pass_no_;
    bool with_preferred_directions_;
    ItemRouteResult optimization_result_;
};

#endif // OPTIMIZE_ROUTE_TASK_H
