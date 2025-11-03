#ifndef FREEROUTING_H
#define FREEROUTING_H

#include <string>
#include "GlobalSettings.h"

class Freerouting {
public:
    Freerouting();
    int run(int argc, char* argv[]);

private:
    void initialize_cli();
    void initialize_gui();
    void initialize_api();
    void shutdown_application();
    void apply_command_line_arguments(int argc, char* argv[]);

    GlobalSettings global_settings;

};

#endif // FREEROUTING_H
