#include "gui/BoardMenuDisplay.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"

BoardMenuDisplay::BoardMenuDisplay(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Display", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuDisplay::~BoardMenuDisplay() {
}

void BoardMenuDisplay::create_actions() {
    // Color settings
    auto* color_action = addAction("&Colors...");
    
    // Layer visibility
    auto* layers_action = addAction("&Layers...");
    
    // Object visibility
    auto* objects_action = addAction("&Objects...");
    
    addSeparator();
    
    // Display options
    auto* misc_action = addAction("&Miscellaneous...");
}

#endif // FREEROUTING_GUI_ENABLED
