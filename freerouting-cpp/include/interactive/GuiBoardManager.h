#ifndef GUI_BOARD_MANAGER_H
#define GUI_BOARD_MANAGER_H

#include "HeadlessBoardManager.h"

// Forward declarations
class GlobalSettings;
class BoardPanel;

class GuiBoardManager : public HeadlessBoardManager {
public:
    GuiBoardManager(BoardPanel* p_panel, GlobalSettings* p_global_settings, RoutingJob* p_routing_job);
};

#endif // GUI_BOARD_MANAGER_H
