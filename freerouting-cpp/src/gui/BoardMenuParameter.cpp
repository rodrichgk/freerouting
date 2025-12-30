#include "gui/BoardMenuParameter.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"

BoardMenuParameter::BoardMenuParameter(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Parameter", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuParameter::~BoardMenuParameter() {
}

void BoardMenuParameter::create_actions() {
    // Autoroute parameters
    auto* autoroute_action = addAction("&Autoroute...");
    
    // Route parameters
    auto* route_action = addAction("&Route...");
    
    // Move parameters
    auto* move_action = addAction("&Move...");
    
    // Select parameters
    auto* select_action = addAction("&Select...");
}

#endif // FREEROUTING_GUI_ENABLED
