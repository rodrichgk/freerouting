#ifndef SESSION_H
#define SESSION_H

#include "../util/UUID.h"
#include <string>

// Forward declarations
class RoutingJob;

class Session {
public:
    const UUID id;
    const UUID user_id;
    const std::string host;
    bool is_gui_session = false;

    Session(const UUID& p_user_id, std::string p_host);

    void add_job(RoutingJob* p_routing_job);
};

#endif // SESSION_H
