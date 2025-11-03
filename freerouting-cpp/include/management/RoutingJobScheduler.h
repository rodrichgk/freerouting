#ifndef ROUTING_JOB_SCHEDULER_H
#define ROUTING_JOB_SCHEDULER_H

#include <list>

// Forward declarations
class RoutingJob;

class RoutingJobScheduler {
public:
    static RoutingJobScheduler* get_instance();

    RoutingJob* enqueue_job(RoutingJob* p_job);

private:
    RoutingJobScheduler();

    std::list<RoutingJob*> jobs_;
};

#endif // ROUTING_JOB_SCHEDULER_H
