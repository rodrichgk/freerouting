#include "settings/GlobalSettings.h"

GlobalSettings::GlobalSettings() {
    // Dummy implementation
}

GlobalSettings* GlobalSettings::load() {
    // Dummy implementation
    return new GlobalSettings();
}

bool GlobalSettings::save_as_json(const GlobalSettings& p_settings) {
    // Dummy implementation
    return true;
}

void GlobalSettings::apply_environment_variables() {
    // Dummy implementation
}

bool GlobalSettings::set_value(const std::string& p_property_name, const std::string& p_new_value) {
    // Dummy implementation
    return true;
}

void GlobalSettings::apply_command_line_arguments(int argc, char* argv[]) {
    // Dummy implementation
}
