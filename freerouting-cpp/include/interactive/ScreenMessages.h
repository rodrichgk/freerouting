#ifndef SCREEN_MESSAGES_H
#define SCREEN_MESSAGES_H

#include <string>

// Placeholder for JLabel
class JLabel { public: void setText(const std::string&) {} };

class ScreenMessages {
public:
    ScreenMessages(JLabel* p_status_field, JLabel* p_add_field, JLabel* p_layer_field, JLabel* p_mouse_position);

    void set_status_message(const std::string& p_message);
    void set_layer(const std::string& p_layer_name);
    void clear();

private:
    JLabel* status_field_;
    JLabel* add_field_;
    JLabel* layer_field_;
    JLabel* mouse_position_;
};

#endif // SCREEN_MESSAGES_H
