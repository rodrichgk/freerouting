#ifndef STATISTICS_SETTINGS_H
#define STATISTICS_SETTINGS_H

#include <string>

struct StatisticsSettings {
    std::string start_time;
    std::string end_time;
    int sessions_total = 0;
    int jobs_started = 0;
    int jobs_completed = 0;
};

#endif // STATISTICS_SETTINGS_H
