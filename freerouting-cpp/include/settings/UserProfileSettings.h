#ifndef USER_PROFILE_SETTINGS_H
#define USER_PROFILE_SETTINGS_H

#include <string>

struct UserProfileSettings {
    std::string user_id;
    std::string user_email;
    bool is_telemetry_allowed = true;
};

#endif // USER_PROFILE_SETTINGS_H
