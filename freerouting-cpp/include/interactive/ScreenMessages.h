#ifndef SCREEN_MESSAGES_H
#define SCREEN_MESSAGES_H

#include <string>

#ifdef FREEROUTING_GUI_ENABLED
#include <QLabel>
class BoardPanelStatus;
#endif

class ScreenMessages {
public:
#ifdef FREEROUTING_GUI_ENABLED
    ScreenMessages(BoardPanelStatus* status_panel);
#else
    ScreenMessages() {}
#endif

    void set_status_message(const std::string& p_message);
    void set_layer(const std::string& p_layer_name);
    void set_mouse_position(double x, double y);
    void set_board_score(double score, int incomplete_count, int violation_count);
    void clear();

private:
#ifdef FREEROUTING_GUI_ENABLED
    BoardPanelStatus* status_panel_;
#endif
};

#endif // SCREEN_MESSAGES_H
