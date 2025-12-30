#ifndef BOARD_MENU_RULES_H
#define BOARD_MENU_RULES_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuRules : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuRules(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuRules();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_RULES_H
