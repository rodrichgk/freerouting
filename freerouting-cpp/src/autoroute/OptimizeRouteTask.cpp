#include "autoroute/OptimizeRouteTask.h"
#include "autoroute/BatchOptimizerMultiThreaded.h"
#include "core/RoutingJob.h"
#include "board/RoutingBoard.h"

OptimizeRouteTask::OptimizeRouteTask(BatchOptimizerMultiThreaded* p_optimizer, RoutingJob* p_job, int p_item_id, int p_pass_no, bool p_with_preferred_directions)
    : optimizer_(p_optimizer),
      job_(p_job),
      pass_no_(p_pass_no),
      with_preferred_directions_(p_with_preferred_directions),
      optimization_result_(p_item_id) {
    board = job_->board->deep_copy();
    item_to_optimize_ = board->get_item(p_item_id);
}

OptimizeRouteTask::~OptimizeRouteTask() {
    delete board;
}

void OptimizeRouteTask::run() {
    // Dummy implementation
}

ItemRouteResult OptimizeRouteTask::get_route_result() const {
    return optimization_result_;
}

Item* OptimizeRouteTask::get_item() const {
    return item_to_optimize_;
}

void OptimizeRouteTask::clean() {
    // Dummy implementation
}
