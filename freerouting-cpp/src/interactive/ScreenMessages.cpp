#include "interactive/ScreenMessages.h"

#ifdef FREEROUTING_GUI_ENABLED
#include "gui/BoardPanelStatus.h"
#include <QString>
#include <sstream>
#include <iomanip>

ScreenMessages::ScreenMessages(BoardPanelStatus* status_panel)
    : status_panel_(status_panel) {}

void ScreenMessages::set_status_message(const std::string& p_message) {
    if (status_panel_) {
        status_panel_->set_status_message(QString::fromStdString(p_message));
    }
}

void ScreenMessages::set_layer(const std::string& p_layer_name) {
    if (status_panel_) {
        status_panel_->set_layer_info(QString::fromStdString(p_layer_name));
    }
}

void ScreenMessages::set_mouse_position(double x, double y) {
    if (status_panel_) {
        std::ostringstream oss;
        oss << std::fixed << std::setprecision(3) << "(" << x << ", " << y << ")";
        status_panel_->set_mouse_position(QString::fromStdString(oss.str()));
    }
}

void ScreenMessages::set_board_score(double score, int incomplete_count, int violation_count) {
    if (status_panel_) {
        std::ostringstream oss;
        oss << "Score: " << std::fixed << std::setprecision(1) << score
            << " | Inc: " << incomplete_count
            << " | Viol: " << violation_count;
        status_panel_->set_score_info(QString::fromStdString(oss.str()));
    }
}

void ScreenMessages::clear() {
    set_status_message("");
    set_layer("");
}

#else

void ScreenMessages::set_status_message(const std::string& p_message) {}
void ScreenMessages::set_layer(const std::string& p_layer_name) {}
void ScreenMessages::set_mouse_position(double x, double y) {}
void ScreenMessages::set_board_score(double score, int incomplete_count, int violation_count) {}
void ScreenMessages::clear() {}

#endif // FREEROUTING_GUI_ENABLED
