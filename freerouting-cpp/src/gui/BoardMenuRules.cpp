#include "gui/BoardMenuRules.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"

BoardMenuRules::BoardMenuRules(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Rules", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuRules::~BoardMenuRules() {
}

void BoardMenuRules::create_actions() {
    // Net classes
    auto* net_classes_action = addAction("&Net Classes");
    
    // Via rules
    auto* via_rules_action = addAction("&Via Rules");
    
    // Clearance matrix
    auto* clearance_action = addAction("&Clearance Matrix");
}

#endif // FREEROUTING_GUI_ENABLED
