#include "gui/BoardPanelStatus.h"

#ifdef FREEROUTING_GUI_ENABLED

#include <QHBoxLayout>
#include <QLabel>

BoardPanelStatus::BoardPanelStatus(QWidget* parent)
    : QStatusBar(parent)
{
    // Create status labels
    error_label = new QLabel(this);
    warning_label = new QLabel(this);
    status_message = new QLabel(this);
    additional_message = new QLabel(this);
    current_layer = new QLabel(this);
    current_board_score = new QLabel(this);
    mouse_position = new QLabel(this);
    unit_label = new QLabel(this);
    
    // Set minimum widths
    error_label->setMinimumWidth(30);
    warning_label->setMinimumWidth(30);
    status_message->setMinimumWidth(200);
    additional_message->setMinimumWidth(150);
    current_layer->setMinimumWidth(100);
    current_board_score->setMinimumWidth(150);
    mouse_position->setMinimumWidth(150);
    unit_label->setMinimumWidth(50);
    
    // Add labels to status bar
    addWidget(error_label);
    addWidget(warning_label);
    addWidget(status_message, 1); // Stretch factor 1
    addWidget(additional_message);
    addWidget(current_layer);
    addWidget(current_board_score);
    addWidget(mouse_position);
    addWidget(unit_label);
    
    // Initialize text
    status_message->setText("Ready");
    unit_label->setText("mm");
}

BoardPanelStatus::~BoardPanelStatus() {
}

void BoardPanelStatus::set_status_message(const QString& message) {
    status_message->setText(message);
}

void BoardPanelStatus::set_error_message(const QString& message) {
    error_label->setText(message);
}

void BoardPanelStatus::set_warning_message(const QString& message) {
    warning_label->setText(message);
}

void BoardPanelStatus::set_layer_info(const QString& layer) {
    current_layer->setText(layer);
}

void BoardPanelStatus::set_score_info(const QString& score) {
    current_board_score->setText(score);
}

void BoardPanelStatus::set_mouse_position(const QString& position) {
    mouse_position->setText(position);
}

#endif // FREEROUTING_GUI_ENABLED
