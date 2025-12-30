#ifndef BOARD_MENU_FILE_H
#define BOARD_MENU_FILE_H

#ifdef FREEROUTING_GUI_ENABLED

#include <QMenu>
#include <QAction>
#include <functional>

class BoardFrame;
class GlobalSettings;

class BoardMenuFile : public QMenu {
    Q_OBJECT

public:
    explicit BoardMenuFile(BoardFrame* board_frame, GlobalSettings& global_settings, QWidget* parent = nullptr);
    virtual ~BoardMenuFile();
    
    // Event listeners
    void add_open_event_listener(std::function<void(const std::string&)> listener);
    void add_save_as_event_listener(std::function<void(const std::string&)> listener);
    
private slots:
    void on_open_board();
    void on_save_as();
    void on_save();
    void on_exit();
    
private:
    void create_actions();
    
    BoardFrame* board_frame;
    GlobalSettings& global_settings;
    
    // Actions
    QAction* open_action;
    QAction* save_action;
    QAction* save_as_action;
    QAction* exit_action;
    
    // Event listeners
    std::vector<std::function<void(const std::string&)>> open_listeners;
    std::vector<std::function<void(const std::string&)>> save_as_listeners;
};

#endif // FREEROUTING_GUI_ENABLED

#endif // BOARD_MENU_FILE_H
