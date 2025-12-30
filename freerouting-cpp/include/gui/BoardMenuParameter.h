#ifndef BOARD_MENU_PARAMETER_H
#define BOARD_MENU_PARAMETER_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuParameter : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuParameter(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuParameter();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_PARAMETER_H
