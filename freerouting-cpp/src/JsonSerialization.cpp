#include "JsonSerialization.h"

// UserProfileSettings
void to_json(nlohmann::json& j, const UserProfileSettings& p) {
    j = nlohmann::json{{"user_id", p.user_id}, {"user_email", p.user_email}, {"is_telemetry_allowed", p.is_telemetry_allowed}};
}

void from_json(const nlohmann::json& j, UserProfileSettings& p) {
    j.at("user_id").get_to(p.user_id);
    j.at("user_email").get_to(p.user_email);
    j.at("is_telemetry_allowed").get_to(p.is_telemetry_allowed);
}

// GuiSettings
void to_json(nlohmann::json& j, const GuiSettings& p) {
    j = nlohmann::json{{"is_enabled", p.is_enabled}, {"is_running", p.is_running}, {"input_directory", p.input_directory}, {"dialog_confirmation_timeout", p.dialog_confirmation_timeout}};
}

void from_json(const nlohmann::json& j, GuiSettings& p) {
    j.at("is_enabled").get_to(p.is_enabled);
    j.at("is_running").get_to(p.is_running);
    j.at("input_directory").get_to(p.input_directory);
    j.at("dialog_confirmation_timeout").get_to(p.dialog_confirmation_timeout);
}

// RouterFanoutSettings
void to_json(nlohmann::json& j, const RouterFanoutSettings& p) {
    j = nlohmann::json{{"enabled", p.enabled}, {"algorithm", p.algorithm}, {"max_passes", p.max_passes}};
}

void from_json(const nlohmann::json& j, RouterFanoutSettings& p) {
    j.at("enabled").get_to(p.enabled);
    j.at("algorithm").get_to(p.algorithm);
    j.at("max_passes").get_to(p.max_passes);
}

// RouterOptimizerSettings
NLOHMANN_JSON_SERIALIZE_ENUM(BoardUpdateStrategy, {
    {BoardUpdateStrategy::GREEDY, "greedy"},
    {BoardUpdateStrategy::HYBRID, "hybrid"},
    {BoardUpdateStrategy::GLOBAL_OPTIMAL, "global_optimal"},
})

NLOHMANN_JSON_SERIALIZE_ENUM(ItemSelectionStrategy, {
    {ItemSelectionStrategy::SEQUENTIAL, "sequential"},
    {ItemSelectionStrategy::RANDOM, "random"},
    {ItemSelectionStrategy::PRIORITIZED, "prioritized"},
})

void to_json(nlohmann::json& j, const RouterOptimizerSettings& p) {
    j = nlohmann::json{{"enabled", p.enabled}, {"algorithm", p.algorithm}, {"max_passes", p.max_passes}, {"max_threads", p.max_threads}, {"improvement_threshold", p.optimization_improvement_threshold}, {"board_update_strategy", p.board_update_strategy}, {"hybrid_ratio", p.hybrid_ratio}, {"item_selection_strategy", p.item_selection_strategy}};
}

void from_json(const nlohmann::json& j, RouterOptimizerSettings& p) {
    j.at("enabled").get_to(p.enabled);
    j.at("algorithm").get_to(p.algorithm);
    j.at("max_passes").get_to(p.max_passes);
    j.at("max_threads").get_to(p.max_threads);
    j.at("improvement_threshold").get_to(p.optimization_improvement_threshold);
    j.at("board_update_strategy").get_to(p.board_update_strategy);
    j.at("hybrid_ratio").get_to(p.hybrid_ratio);
    j.at("item_selection_strategy").get_to(p.item_selection_strategy);
}

// RouterScoringSettings
void to_json(nlohmann::json& j, const RouterScoringSettings& p) {
    j = nlohmann::json{{"default_preferred_direction_trace_cost", p.default_preferred_direction_trace_cost}, {"default_undesired_direction_trace_cost", p.default_undesired_direction_trace_cost}, {"via_costs", p.via_costs}, {"plane_via_costs", p.plane_via_costs}, {"start_ripup_costs", p.start_ripup_costs}, {"unrouted_net_penalty", p.unrouted_net_penalty}, {"clearance_violation_penalty", p.clearance_violation_penalty}, {"bend_penalty", p.bend_penalty}};
}

void from_json(const nlohmann::json& j, RouterScoringSettings& p) {
    j.at("default_preferred_direction_trace_cost").get_to(p.default_preferred_direction_trace_cost);
    j.at("default_undesired_direction_trace_cost").get_to(p.default_undesired_direction_trace_cost);
    j.at("via_costs").get_to(p.via_costs);
    j.at("plane_via_costs").get_to(p.plane_via_costs);
    j.at("start_ripup_costs").get_to(p.start_ripup_costs);
    j.at("unrouted_net_penalty").get_to(p.unrouted_net_penalty);
    j.at("clearance_violation_penalty").get_to(p.clearance_violation_penalty);
    j.at("bend_penalty").get_to(p.bend_penalty);
}

// RouterSettings
void to_json(nlohmann::json& j, const RouterSettings& p) {
    j = nlohmann::json{{"enabled", p.enabled}, {"algorithm", p.algorithm}, {"job_timeout", p.job_timeout_string}, {"max_passes", p.max_passes}, {"trace_pull_tight_accuracy", p.trace_pull_tight_accuracy}, {"allowed_via_types", p.vias_allowed}, {"automatic_neckdown", p.automatic_neckdown}, {"fanout", p.fanout}, {"optimizer", p.optimizer}, {"scoring", p.scoring}, {"max_threads", p.max_threads}};
}

void from_json(const nlohmann::json& j, RouterSettings& p) {
    j.at("enabled").get_to(p.enabled);
    j.at("algorithm").get_to(p.algorithm);
    j.at("job_timeout").get_to(p.job_timeout_string);
    j.at("max_passes").get_to(p.max_passes);
    j.at("trace_pull_tight_accuracy").get_to(p.trace_pull_tight_accuracy);
    j.at("allowed_via_types").get_to(p.vias_allowed);
    j.at("automatic_neckdown").get_to(p.automatic_neckdown);
    j.at("fanout").get_to(p.fanout);
    j.at("optimizer").get_to(p.optimizer);
    j.at("scoring").get_to(p.scoring);
    j.at("max_threads").get_to(p.max_threads);
}

// UsageAndDiagnosticDataSettings
void to_json(nlohmann::json& j, const UsageAndDiagnosticDataSettings& p) {
    j = nlohmann::json{{"disable_analytics", p.disable_analytics}};
}

void from_json(const nlohmann::json& j, UsageAndDiagnosticDataSettings& p) {
    j.at("disable_analytics").get_to(p.disable_analytics);
}

// FeatureFlagsSettings
void to_json(nlohmann::json& j, const FeatureFlagsSettings& p) {
    j = nlohmann::json{{"logging", p.logging}, {"multi_threading", p.multi_threading}, {"select_mode", p.select_mode}, {"macros", p.macros}, {"other_menu", p.other_menu}, {"snapshots", p.snapshots}, {"file_load_dialog_at_startup", p.file_load_dialog_at_startup}, {"save_jobs", p.save_jobs}};
}

void from_json(const nlohmann::json& j, FeatureFlagsSettings& p) {
    j.at("logging").get_to(p.logging);
    j.at("multi_threading").get_to(p.multi_threading);
    j.at("select_mode").get_to(p.select_mode);
    j.at("macros").get_to(p.macros);
    j.at("other_menu").get_to(p.other_menu);
    j.at("snapshots").get_to(p.snapshots);
    j.at("file_load_dialog_at_startup").get_to(p.file_load_dialog_at_startup);
    j.at("save_jobs").get_to(p.save_jobs);
}

// ApiServerSettings
void to_json(nlohmann::json& j, const ApiServerSettings& p) {
    j = nlohmann::json{{"enabled", p.is_enabled}, {"http_allowed", p.is_http_allowed}, {"endpoints", p.endpoints}};
}

void from_json(const nlohmann::json& j, ApiServerSettings& p) {
    j.at("enabled").get_to(p.is_enabled);
    j.at("http_allowed").get_to(p.is_http_allowed);
    j.at("endpoints").get_to(p.endpoints);
}

// StatisticsSettings
void to_json(nlohmann::json& j, const StatisticsSettings& p) {
    j = nlohmann::json{{"start_time", p.start_time}, {"end_time", p.end_time}, {"sessions_total", p.sessions_total}, {"jobs_started", p.jobs_started}, {"jobs_completed", p.jobs_completed}};
}

void from_json(const nlohmann::json& j, StatisticsSettings& p) {
    j.at("start_time").get_to(p.start_time);
    j.at("end_time").get_to(p.end_time);
    j.at("sessions_total").get_to(p.sessions_total);
    j.at("jobs_started").get_to(p.jobs_started);
    j.at("jobs_completed").get_to(p.jobs_completed);
}

// GlobalSettings
void to_json(nlohmann::json& j, const GlobalSettings& p) {
    j = nlohmann::json{{"version", p.version}, {"profile", p.user_profile_settings}, {"gui", p.gui_settings}, {"router", p.router_settings}, {"usage_and_diagnostic_data", p.usage_and_diagnostic_data}, {"feature_flags", p.feature_flags}, {"api_server", p.api_server_settings}, {"statistics", p.statistics}};
}

void from_json(const nlohmann::json& j, GlobalSettings& p) {
    j.at("version").get_to(p.version);
    j.at("profile").get_to(p.user_profile_settings);
    j.at("gui").get_to(p.gui_settings);
    j.at("router").get_to(p.router_settings);
    j.at("usage_and_diagnostic_data").get_to(p.usage_and_diagnostic_data);
    j.at("feature_flags").get_to(p.feature_flags);
    j.at("api_server").get_to(p.api_server_settings);
    j.at("statistics").get_to(p.statistics);
}
