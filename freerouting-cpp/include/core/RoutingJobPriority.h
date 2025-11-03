#ifndef ROUTING_JOB_PRIORITY_H
#define ROUTING_JOB_PRIORITY_H

#include <algorithm>

enum class RoutingJobPriority {
    LOWEST,
    LOW,
    BELOW_NORMAL,
    NORMAL,
    ABOVE_NORMAL,
    HIGH,
    HIGHEST
};

inline float get_priority_value(RoutingJobPriority priority) {
    switch (priority) {
        case RoutingJobPriority::LOWEST: return 0.0f;
        case RoutingJobPriority::LOW: return 2.0f;
        case RoutingJobPriority::BELOW_NORMAL: return 4.0f;
        case RoutingJobPriority::NORMAL: return 5.0f;
        case RoutingJobPriority::ABOVE_NORMAL: return 6.0f;
        case RoutingJobPriority::HIGH: return 8.0f;
        case RoutingJobPriority::HIGHEST: return 10.0f;
        default: return 5.0f;
    }
}

#endif // ROUTING_JOB_PRIORITY_H
