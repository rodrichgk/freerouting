#include "autoroute/BatchOptimizerMultiThreaded.h"
#include "autoroute/OptimizeRouteTask.h"
#include "core/RoutingJob.h"

BatchOptimizerMultiThreaded::BatchOptimizerMultiThreaded(RoutingJob* p_job)
    : BatchOptimizer(p_job) {
    // Dummy implementation
}

bool BatchOptimizerMultiThreaded::is_winning_candidate(OptimizeRouteTask* p_task) {
    // Dummy implementation
    return false;
}

float BatchOptimizerMultiThreaded::opt_route_pass(int p_pass_no, bool p_with_preferred_directions) {
    // Dummy implementation
    return 0.0f;
}
