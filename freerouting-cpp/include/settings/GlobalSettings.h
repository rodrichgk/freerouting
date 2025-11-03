#ifndef GLOBAL_SETTINGS_H
#define GLOBAL_SETTINGS_H

#include "ApiServerSettings.h"
#include "EnvironmentSettings.h"
#include "FeatureFlagsSettings.h"
#include "GuiSettings.h"
#include "RouterSettings.h"
#include "StatisticsSettings.h"
#include "UsageAndDiagnosticDataSettings.h"
#include "UserProfileSettings.h"
#include <string>
#include <vector>

class GlobalSettings {
public:
    GlobalSettings();

    static GlobalSettings* load();
    static bool save_as_json(const GlobalSettings& p_settings);

    void apply_environment_variables();
    bool set_value(const std::string& p_property_name, const std::string& p_new_value);
    void apply_command_line_arguments(int argc, char* argv[]);

    ApiServerSettings api_server_settings;
    EnvironmentSettings environment_settings;
    FeatureFlagsSettings feature_flags;
    GuiSettings gui_settings;
    RouterSettings router_settings;
    StatisticsSettings statistics;
    UsageAndDiagnosticDataSettings usage_and_diagnostic_data;
    UserProfileSettings user_profile_settings;
    std::string version;
};

#endif // GLOBAL_SETTINGS_H
