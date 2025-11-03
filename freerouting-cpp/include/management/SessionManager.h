#ifndef SESSION_MANAGER_H
#define SESSION_MANAGER_H

#include "../core/Session.h"
#include <map>
#include <string>

class SessionManager {
public:
    static SessionManager* get_instance();

    Session* get_session(const std::string& p_session_id);
    Session* create_session(const UUID& p_user_id, const std::string& p_host);

private:
    SessionManager() = default;
    std::map<std::string, Session*> sessions_;
};

#endif // SESSION_MANAGER_H
