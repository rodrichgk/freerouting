#ifndef GLOBAL_SETTINGS_H
#define GLOBAL_SETTINGS_H

#include <filesystem>
#include <string>
#include "settings/ApiServerSettings.h"
#include "settings/FeatureFlagsSettings.h"
#include "settings/GuiSettings.h"
#include "settings/RouterSettings.h"
#include "settings/StatisticsSettings.h"
#include "settings/UsageAndDiagnosticDataSettings.h"
#include "settings/UserProfileSettings.h"

struct GlobalSettings {
    std::filesystem::path user_data_path;
    std::string version;
    UserProfileSettings user_profile_settings;
    GuiSettings gui_settings;
    RouterSettings router_settings;
    UsageAndDiagnosticDataSettings usage_and_diagnostic_data;
    FeatureFlagsSettings feature_flags;
    ApiServerSettings api_server_settings;
    StatisticsSettings statistics;

    // Deprecated fields for CLI support
    std::string design_input_filename;
    std::string design_output_filename;
};

#endif // GLOBAL_SETTINGS_H
