#ifndef BOARD_PANEL_STATUS_H
#define BOARD_PANEL_STATUS_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QStatusBar>
#include <QLabel>

class BoardPanelStatus : public QStatusBar {
    Q_OBJECT

public:
    explicit BoardPanelStatus(QWidget* parent = nullptr);
    virtual ~BoardPanelStatus();
    
    // Status update methods
    void set_status_message(const QString& message);
    void set_error_message(const QString& message);
    void set_warning_message(const QString& message);
    void set_layer_info(const QString& layer);
    void set_score_info(const QString& score);
    void set_mouse_position(const QString& position);
    
    // Public labels for direct access (for compatibility)
    QLabel* error_label;
    QLabel* warning_label;
    QLabel* status_message;
    QLabel* additional_message;
    QLabel* current_layer;
    QLabel* current_board_score;
    QLabel* mouse_position;
    QLabel* unit_label;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_PANEL_STATUS_H
