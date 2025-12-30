#include "gui/BoardFrame.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardPanel.h"
#include "gui/BoardMenuBar.h"
#include "gui/BoardPanelStatus.h"
#include "gui/BoardToolbar.h"
#include "core/RoutingJob.h"
#include "settings/GlobalSettings.h"
#include "interactive/ScreenMessages.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QApplication>
#include <iostream>

BoardFrame::BoardFrame(RoutingJob* p_routing_job, GlobalSettings& p_global_settings, QWidget* parent)
    : QMainWindow(parent)
    , routing_job(p_routing_job)
    , global_settings(p_global_settings)
    , freerouting_version(p_global_settings.version)
{
    // Set window properties
    setMinimumSize(800, 600);
    resize(1200, 900);
    
    setup_ui();
    update_texts();
}

BoardFrame::~BoardFrame() {
    // Cleanup will be handled by Qt's parent-child relationship
}

void BoardFrame::setup_ui() {
    // Create central widget with scroll area
    scroll_pane = new QScrollArea(this);
    scroll_pane->setWidgetResizable(false);
    scroll_pane->setHorizontalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    scroll_pane->setVerticalScrollBarPolicy(Qt::ScrollBarAsNeeded);
    setCentralWidget(scroll_pane);
    
    // Create status panel
    message_panel = new BoardPanelStatus(this);
    setStatusBar(message_panel);
    
    // Create screen messages handler
    screen_messages = new ScreenMessages(message_panel);
    
    // Create board panel (the main drawing canvas)
    board_panel = new BoardPanel(screen_messages, this, global_settings, routing_job);
    scroll_pane->setWidget(board_panel);
    
    // Create menu bar
    menubar = new BoardMenuBar(this, global_settings);
    setMenuBar(menubar);
    
    // Create toolbar
    toolbar_panel = new BoardToolbar(this, global_settings);
    addToolBar(Qt::TopToolBarArea, toolbar_panel);
}

void BoardFrame::create_actions() {
    // Actions will be created by menu and toolbar classes
}

void BoardFrame::create_menus() {
    // Menus are created by BoardMenuBar
}

void BoardFrame::create_toolbars() {
    // Toolbars are created in setup_ui
}

void BoardFrame::create_status_bar() {
    // Status bar is created in setup_ui
}

void BoardFrame::update_texts() {
    QString title = QString("Freerouting %1").arg(QString::fromStdString(freerouting_version));
    
    if (routing_job && !routing_job->input.get_filename().empty()) {
        title = QString::fromStdString(routing_job->input.get_filename()) + " - " + title;
    }
    
    setWindowTitle(title);
}

void BoardFrame::zoom_all() {
    if (board_panel) {
        board_panel->zoom_all();
    }
}

bool BoardFrame::load(const std::string& filename, bool is_specctra_dsn) {
    // TODO: Implement file loading logic
    std::cout << "Loading file: " << filename << std::endl;
    return true;
}

bool BoardFrame::save_as(const std::string& filename) {
    // TODO: Implement file saving logic
    std::cout << "Saving file: " << filename << std::endl;
    return true;
}

void BoardFrame::set_menu_toolbar() {
    // Switch to menu toolbar mode
    if (toolbar_panel) {
        toolbar_panel->show();
    }
}

void BoardFrame::refresh_windows() {
    // Refresh all subwindows
    update();
}

void BoardFrame::set_toolbar_mode_selection_panel_value(InteractiveState* state) {
    // Update toolbar based on interactive state
    if (toolbar_panel) {
        toolbar_panel->update_state(state);
    }
}

void BoardFrame::select_previous_snapshot() {
    // TODO: Implement snapshot navigation
}

void BoardFrame::goto_selected_snapshot() {
    // TODO: Implement snapshot loading
}

void BoardFrame::select_next_snapshot() {
    // TODO: Implement snapshot navigation
}

void BoardFrame::set_snapshot_subwindow_selections(const SubwindowSelections& selections) {
    // TODO: Implement subwindow state management
}

BoardFrame::SubwindowSelections BoardFrame::get_snapshot_subwindow_selections() {
    // TODO: Implement subwindow state retrieval
    return SubwindowSelections();
}

#endif // FREEROUTING_GUI_ENABLED
