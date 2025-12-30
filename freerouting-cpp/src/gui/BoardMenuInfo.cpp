#include "gui/BoardMenuInfo.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"

BoardMenuInfo::BoardMenuInfo(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Info", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuInfo::~BoardMenuInfo() {
}

void BoardMenuInfo::create_actions() {
    // Board info
    auto* incompletes_action = addAction("&Incompletes");
    auto* violations_action = addAction("&Clearance Violations");
    auto* components_action = addAction("Com&ponents");
    auto* padstacks_action = addAction("&Padstacks");
    auto* packages_action = addAction("Packa&ges");
    auto* nets_action = addAction("&Nets");
}

#endif // FREEROUTING_GUI_ENABLED
