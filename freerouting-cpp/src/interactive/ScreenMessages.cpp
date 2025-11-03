#include "interactive/ScreenMessages.h"

ScreenMessages::ScreenMessages(JLabel* p_status_field, JLabel* p_add_field, JLabel* p_layer_field, JLabel* p_mouse_position)
    : status_field_(p_status_field), add_field_(p_add_field), layer_field_(p_layer_field), mouse_position_(p_mouse_position) {}

void ScreenMessages::set_status_message(const std::string& p_message) {
    if (status_field_) status_field_->setText(p_message);
}

void ScreenMessages::set_layer(const std::string& p_layer_name) {
    if (layer_field_) layer_field_->setText("Current Layer: " + p_layer_name);
}

void ScreenMessages::clear() {
    if (status_field_) status_field_->setText("");
    if (add_field_) add_field_->setText("");
    if (layer_field_) layer_field_->setText("");
    if (mouse_position_) mouse_position_->setText("");
}
