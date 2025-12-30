#ifndef BOARD_MENU_BAR_H
#define BOARD_MENU_BAR_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenuBar>
#include <QMenu>
#include <QAction>

class BoardFrame;
class GlobalSettings;
class BoardMenuFile;
class BoardMenuDisplay;
class BoardMenuHelp;
class BoardMenuInfo;
class BoardMenuOther;
class BoardMenuParameter;
class BoardMenuRules;

class BoardMenuBar : public QMenuBar {
    Q_OBJECT

public:
    explicit BoardMenuBar(BoardFrame* board_frame, GlobalSettings& global_settings, QWidget* parent = nullptr);
    virtual ~BoardMenuBar();
    
    // Submenu accessors
    BoardMenuFile* get_file_menu() { return file_menu; }
    BoardMenuDisplay* get_display_menu() { return display_menu; }
    
private:
    void create_menus();
    
    BoardFrame* board_frame;
    GlobalSettings& global_settings;
    
    // Submenus
    BoardMenuFile* file_menu;
    BoardMenuDisplay* display_menu;
    BoardMenuHelp* help_menu;
    BoardMenuInfo* info_menu;
    BoardMenuOther* other_menu;
    BoardMenuParameter* parameter_menu;
    BoardMenuRules* rules_menu;
};

#endif // FREEROUTING_GUI_ENABLED
