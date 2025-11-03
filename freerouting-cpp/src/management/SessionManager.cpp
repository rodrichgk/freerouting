#include "management/SessionManager.h"

SessionManager* SessionManager::get_instance() {
    static SessionManager instance;
    return &instance;
}

Session* SessionManager::get_session(const std::string& p_session_id) {
    auto it = sessions_.find(p_session_id);
    if (it != sessions_.end()) {
        return it->second;
    }
    return nullptr;
}

Session* SessionManager::create_session(const UUID& p_user_id, const std::string& p_host) {
    auto* session = new Session(p_user_id, p_host);
    sessions_[session->id.to_string()] = session;
    return session;
}
