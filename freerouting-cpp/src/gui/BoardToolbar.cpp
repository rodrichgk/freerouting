#include "gui/BoardToolbar.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include "settings/GlobalSettings.h"
#include "interactive/InteractiveState.h"
#include <QLabel>
#include <QComboBox>

BoardToolbar::BoardToolbar(BoardFrame* p_board_frame, GlobalSettings& p_global_settings, QWidget* parent)
    : QToolBar("Main Toolbar", parent)
    , board_frame(p_board_frame)
    , global_settings(p_global_settings)
{
    setMovable(false);
    create_actions();
}

BoardToolbar::~BoardToolbar() {
}

void BoardToolbar::create_actions() {
    // Mode selection
    addWidget(new QLabel(" Mode: ", this));
    mode_combo = new QComboBox(this);
    mode_combo->addItem("Select");
    mode_combo->addItem("Route");
    mode_combo->addItem("Drag");
    addWidget(mode_combo);
    
    addSeparator();
    
    // Unit selection
    addWidget(new QLabel(" Unit: ", this));
    unit_combo = new QComboBox(this);
    unit_combo->addItem("mm");
    unit_combo->addItem("inch");
    unit_combo->addItem("mil");
    addWidget(unit_combo);
    
    addSeparator();
    
    // Autoroute button
    auto* autoroute_action = addAction("Autoroute");
    connect(autoroute_action, &QAction::triggered, this, &BoardToolbar::on_autoroute);
    
    // Stop button
    auto* stop_action = addAction("Stop");
    connect(stop_action, &QAction::triggered, this, &BoardToolbar::on_stop);
}

void BoardToolbar::update_state(InteractiveState* state) {
    // Update toolbar based on interactive state
    // This will be implemented when InteractiveState is fully ported
}

void BoardToolbar::on_autoroute() {
    // TODO: Start autorouter
}

void BoardToolbar::on_stop() {
    // TODO: Stop autorouter
}

#endif // FREEROUTING_GUI_ENABLED
