#include "gui/BoardMenuBar.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include "gui/BoardMenuFile.h"
#include "gui/BoardMenuDisplay.h"
#include "gui/BoardMenuHelp.h"
#include "gui/BoardMenuInfo.h"
#include "gui/BoardMenuOther.h"
#include "gui/BoardMenuParameter.h"
#include "gui/BoardMenuRules.h"
#include "settings/GlobalSettings.h"

BoardMenuBar::BoardMenuBar(BoardFrame* p_board_frame, GlobalSettings& p_global_settings, QWidget* parent)
    : QMenuBar(parent)
    , board_frame(p_board_frame)
    , global_settings(p_global_settings)
{
    create_menus();
}

BoardMenuBar::~BoardMenuBar() {
    // Qt will handle cleanup through parent-child relationship
}

void BoardMenuBar::create_menus() {
    // Create File menu
    file_menu = new BoardMenuFile(board_frame, global_settings, this);
    addMenu(file_menu);
    
    // Create Display menu
    display_menu = new BoardMenuDisplay(board_frame, this);
    addMenu(display_menu);
    
    // Create Parameter menu
    parameter_menu = new BoardMenuParameter(board_frame, this);
    addMenu(parameter_menu);
    
    // Create Rules menu
    rules_menu = new BoardMenuRules(board_frame, this);
    addMenu(rules_menu);
    
    // Create Info menu
    info_menu = new BoardMenuInfo(board_frame, this);
    addMenu(info_menu);
    
    // Create Other menu
    other_menu = new BoardMenuOther(board_frame, this);
    addMenu(other_menu);
    
    // Create Help menu
    help_menu = new BoardMenuHelp(board_frame, this);
    addMenu(help_menu);
}

#endif // FREEROUTING_GUI_ENABLED
