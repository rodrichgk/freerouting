#include "gui/BoardMenuOther.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"

BoardMenuOther::BoardMenuOther(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Other", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuOther::~BoardMenuOther() {
}

void BoardMenuOther::create_actions() {
    // Snapshots
    auto* snapshots_action = addAction("&Snapshots");
    
    addSeparator();
    
    // Settings
    auto* settings_action = addAction("Se&ttings");
}

#endif // FREEROUTING_GUI_ENABLED
