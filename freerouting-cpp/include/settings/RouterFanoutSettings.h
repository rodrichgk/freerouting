#ifndef ROUTER_FANOUT_SETTINGS_H
#define ROUTER_FANOUT_SETTINGS_H

#include <string>

struct RouterFanoutSettings {
    bool enabled = false;
    std::string algorithm = "freerouting-fanout";
    int max_passes = 100;
};

#endif // ROUTER_FANOUT_SETTINGS_H
