#ifndef ROUTING_JOB_H
#define ROUTING_JOB_H

#include "BoardFileDetails.h"
#include "RoutingJobPriority.h"
#include "RoutingJobState.h"
#include "RoutingStage.h"
#include "RouterJobResourceUsage.h"
#include "../settings/RouterSettings.h"
#include <string>
#include <chrono>
#include <vector>

// Forward declaration for cross-dependencies if any
// class RoutingBoard;

class RoutingJob {
public:
    std::string id; // Simplified from UUID for now
    std::chrono::system_clock::time_point created_at;
    std::string short_name;
    std::string name;
    std::chrono::system_clock::time_point started_at;
    std::chrono::system_clock::time_point finished_at;
    RoutingJobState state = RoutingJobState::INVALID;
    RoutingStage stage = RoutingStage::IDLE;
    RoutingJobPriority priority = RoutingJobPriority::NORMAL;
    std::string session_id; // Simplified from UUID

    BoardFileDetails input;
    BoardFileDetails output;
    BoardFileDetails snapshot;
    RouterSettings router_settings;
    RouterJobResourceUsage resource_usage;

    // transient StoppableThread thread = null;
    // transient RoutingBoard board = null;
    std::chrono::system_clock::time_point timeout_at;

    RoutingJob();
    explicit RoutingJob(const std::string& session_id);

    bool set_input(const std::vector<char>& input_file_content);
    bool set_input(const fs::path& input_file_path);

    bool try_to_set_output_file(const fs::path& output_file);

    // Other methods to be ported
};

#endif // ROUTING_JOB_H
