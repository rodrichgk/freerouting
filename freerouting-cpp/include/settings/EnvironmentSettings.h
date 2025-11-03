#ifndef ENVIRONMENT_SETTINGS_H
#define ENVIRONMENT_SETTINGS_H

#include <string>
#include <chrono>

struct EnvironmentSettings {
    std::string freerouting_version;
    std::chrono::system_clock::time_point app_started_at;
    std::string command_line_arguments;
    std::string architecture;
    std::string java;
    std::string system_language;
    int cpu_cores = 0;
    int ram = 0;
    std::string host = "N/A";
};

#endif // ENVIRONMENT_SETTINGS_H
