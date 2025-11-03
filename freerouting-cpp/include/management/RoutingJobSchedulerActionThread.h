#ifndef ROUTING_JOB_SCHEDULER_ACTION_THREAD_H
#define ROUTING_JOB_SCHEDULER_ACTION_THREAD_H

#include "../core/StoppableThread.h"

// Forward declarations
class RoutingJob;

class RoutingJobSchedulerActionThread : public StoppableThread {
public:
    explicit RoutingJobSchedulerActionThread(RoutingJob* p_job);

protected:
    void thread_action() override;

private:
    RoutingJob* job_;
};

#endif // ROUTING_JOB_SCHEDULER_ACTION_THREAD_H
