#include "management/RoutingJobScheduler.h"

RoutingJobScheduler* RoutingJobScheduler::get_instance() {
    static RoutingJobScheduler instance;
    return &instance;
}

RoutingJobScheduler::RoutingJobScheduler() {
    // Dummy implementation for thread loop
}

RoutingJob* RoutingJobScheduler::enqueue_job(RoutingJob* p_job) {
    // Dummy implementation
    jobs_.push_back(p_job);
    return p_job;
}
