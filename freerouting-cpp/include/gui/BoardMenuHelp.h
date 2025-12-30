#ifndef BOARD_MENU_HELP_H
#define BOARD_MENU_HELP_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>

class BoardFrame;

class BoardMenuHelp : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuHelp(BoardFrame* board_frame, QWidget* parent = nullptr);
    virtual ~BoardMenuHelp();
    
private slots:
    void on_online_help();
    void on_about();
    
private:
    void create_actions();
    BoardFrame* board_frame;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_HELP_H
