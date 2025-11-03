#include "core/Session.h"
#include "management/RoutingJobScheduler.h"

Session::Session(const UUID& p_user_id, std::string p_host)
    : user_id(p_user_id), host(std::move(p_host)) {
    // Dummy implementation for UUID generation and host validation
}

void Session::add_job(RoutingJob* p_routing_job) {
    RoutingJobScheduler::get_instance()->enqueue_job(p_routing_job);
}
