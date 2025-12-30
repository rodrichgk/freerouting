#include "gui/BoardMenuHelp.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include <QMessageBox>
#include <QDesktopServices>
#include <QUrl>

BoardMenuHelp::BoardMenuHelp(BoardFrame* p_board_frame, QWidget* parent)
    : QMenu("&Help", parent)
    , board_frame(p_board_frame)
{
    create_actions();
}

BoardMenuHelp::~BoardMenuHelp() {
}

void BoardMenuHelp::create_actions() {
    // Online help
    auto* online_help_action = addAction("&Online Help");
    connect(online_help_action, &QAction::triggered, this, &BoardMenuHelp::on_online_help);
    
    addSeparator();
    
    // About
    auto* about_action = addAction("&About");
    connect(about_action, &QAction::triggered, this, &BoardMenuHelp::on_about);
}

void BoardMenuHelp::on_online_help() {
    QDesktopServices::openUrl(QUrl("https://www.freerouting.app"));
}

void BoardMenuHelp::on_about() {
    QMessageBox::about(board_frame, "About Freerouting",
        "Freerouting C++ Port\n\n"
        "An advanced PCB autorouter\n\n"
        "https://www.freerouting.app");
}

#endif // FREEROUTING_GUI_ENABLED
