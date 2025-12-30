#ifndef BOARD_TOOLBAR_H
#define BOARD_TOOLBAR_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QToolBar>
#include <QComboBox>

class BoardFrame;
class GlobalSettings;
class InteractiveState;

class BoardToolbar : public QToolBar {
    Q_OBJECT

public:
    explicit BoardToolbar(BoardFrame* board_frame, GlobalSettings& global_settings, QWidget* parent = nullptr);
    virtual ~BoardToolbar();
    
    void update_state(InteractiveState* state);
    
private slots:
    void on_autoroute();
    void on_stop();
    
private:
    void create_actions();
    
    BoardFrame* board_frame;
    GlobalSettings& global_settings;
    
    QComboBox* mode_combo;
    QComboBox* unit_combo;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_TOOLBAR_H
