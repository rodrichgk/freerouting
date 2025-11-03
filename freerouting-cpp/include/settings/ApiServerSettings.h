#ifndef API_SERVER_SETTINGS_H
#define API_SERVER_SETTINGS_H

#include <string>
#include <vector>

struct ApiServerSettings {
    bool is_enabled = false;
    bool is_running = false;
    bool is_http_allowed = false;
    std::vector<std::string> endpoints = {"https://0.0.0.0:37864"};
};

#endif // API_SERVER_SETTINGS_H
