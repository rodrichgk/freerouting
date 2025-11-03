#ifndef FEATURE_FLAGS_SETTINGS_H
#define FEATURE_FLAGS_SETTINGS_H

struct FeatureFlagsSettings {
    bool logging = true;
    bool multi_threading = true;
    bool select_mode = false;
    bool macros = false;
    bool other_menu = false;
    bool snapshots = false;
    bool file_load_dialog_at_startup = false;
    bool save_jobs = false;
};

#endif // FEATURE_FLAGS_SETTINGS_H
