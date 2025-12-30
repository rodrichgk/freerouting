#ifndef BOARD_MENU_OTHER_H
#define BOARD_MENU_OTHER_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuOther : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuOther(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuOther();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_OTHER_H
