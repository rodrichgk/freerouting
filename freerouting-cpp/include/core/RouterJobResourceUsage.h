#ifndef ROUTER_JOB_RESOURCE_USAGE_H
#define ROUTER_JOB_RESOURCE_USAGE_H

struct RouterJobResourceUsage {
    float cpu_time_used = 0.0f;
    float max_memory_used = 0.0f;
    float io_read = 0.0f;
    float io_write = 0.0f;
};

#endif // ROUTER_JOB_RESOURCE_USAGE_H
