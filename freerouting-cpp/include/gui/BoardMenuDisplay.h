#ifndef BOARD_MENU_DISPLAY_H
#define BOARD_MENU_DISPLAY_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuDisplay : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuDisplay(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuDisplay();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_DISPLAY_H
