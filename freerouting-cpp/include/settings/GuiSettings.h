#ifndef GUI_SETTINGS_H
#define GUI_SETTINGS_H

#include <string>

struct GuiSettings {
    bool is_enabled = true;
    bool is_running = false;
    std::string input_directory;
    int dialog_confirmation_timeout = 0;
};

#endif // GUI_SETTINGS_H
