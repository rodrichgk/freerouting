#ifndef BOARD_FRAME_H
#define BOARD_FRAME_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMainWindow>
#include <QScrollArea>
#include <QMenuBar>
#include <QStatusBar>
#include <QToolBar>
#include <memory>

class BoardPanel;
class BoardMenuBar;
class BoardPanelStatus;
class BoardToolbar;
class RoutingJob;
class GlobalSettings;
class ScreenMessages;
class InteractiveState;

class BoardFrame : public QMainWindow {
    Q_OBJECT

public:
    explicit BoardFrame(RoutingJob* routing_job, GlobalSettings& global_settings, QWidget* parent = nullptr);
    virtual ~BoardFrame();

    // Core methods
    void update_texts();
    void zoom_all();
    bool load(const std::string& filename, bool is_specctra_dsn);
    bool save_as(const std::string& filename);
    
    // UI element accessors
    BoardMenuBar* get_menubar() { return menubar; }
    BoardPanel* get_board_panel() { return board_panel; }
    BoardPanelStatus* get_status_panel() { return message_panel; }
    
    // Toolbar and state management
    void set_menu_toolbar();
    void refresh_windows();
    void set_toolbar_mode_selection_panel_value(InteractiveState* state);
    
    // Window management
    class SubwindowSelections {
    public:
        // Placeholder for subwindow state
    };
    void select_previous_snapshot();
    void goto_selected_snapshot();
    void select_next_snapshot();
    void set_snapshot_subwindow_selections(const SubwindowSelections& selections);
    SubwindowSelections get_snapshot_subwindow_selections();

private:
    void setup_ui();
    void create_actions();
    void create_menus();
    void create_toolbars();
    void create_status_bar();
    
    // Core components
    RoutingJob* routing_job;
    GlobalSettings& global_settings;
    
    // UI elements
    BoardMenuBar* menubar;
    BoardPanel* board_panel;
    BoardPanelStatus* message_panel;
    BoardToolbar* toolbar_panel;
    QScrollArea* scroll_pane;
    ScreenMessages* screen_messages;
    
    // Version info
    std::string freerouting_version;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_FRAME_H
