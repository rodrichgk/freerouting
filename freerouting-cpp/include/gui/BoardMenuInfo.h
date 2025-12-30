#ifndef BOARD_MENU_INFO_H
#define BOARD_MENU_INFO_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuInfo : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuInfo(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuInfo();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_INFO_H
