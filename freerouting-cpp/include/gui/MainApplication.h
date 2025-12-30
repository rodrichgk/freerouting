#ifndef MAIN_APPLICATION_H
#define MAIN_APPLICATION_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QApplication>
#include <memory>
#include "../settings/GlobalSettings.h"

class BoardFrame;

class MainApplication {
public:
    static bool initialize_gui(GlobalSettings& global_settings);
    static BoardFrame* create_board_frame(RoutingJob* routing_job, GlobalSettings& global_settings);
    
private:
    static QApplication* app_instance;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // MAIN_APPLICATION_H
