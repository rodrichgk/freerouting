#include "gui/BoardMenuFile.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include "settings/GlobalSettings.h"
#include <QFileDialog>
#include <QMessageBox>
#include <iostream>

BoardMenuFile::BoardMenuFile(BoardFrame* p_board_frame, GlobalSettings& p_global_settings, QWidget* parent)
    : QMenu("&File", parent)
    , board_frame(p_board_frame)
    , global_settings(p_global_settings)
{
    create_actions();
}

BoardMenuFile::~BoardMenuFile() {
    // Qt handles cleanup
}

void BoardMenuFile::create_actions() {
    // Open action
    open_action = addAction("&Open Board...");
    open_action->setShortcut(QKeySequence::Open);
    connect(open_action, &QAction::triggered, this, &BoardMenuFile::on_open_board);
    
    addSeparator();
    
    // Save action
    save_action = addAction("&Save");
    save_action->setShortcut(QKeySequence::Save);
    save_action->setEnabled(false);
    connect(save_action, &QAction::triggered, this, &BoardMenuFile::on_save);
    
    // Save As action
    save_as_action = addAction("Save &As...");
    save_as_action->setShortcut(QKeySequence::SaveAs);
    save_as_action->setEnabled(false);
    connect(save_as_action, &QAction::triggered, this, &BoardMenuFile::on_save_as);
    
    addSeparator();
    
    // Exit action
    exit_action = addAction("E&xit");
    exit_action->setShortcut(QKeySequence::Quit);
    connect(exit_action, &QAction::triggered, this, &BoardMenuFile::on_exit);
}

void BoardMenuFile::on_open_board() {
    QString directory = QString::fromStdString(global_settings.gui_settings.input_directory);
    
    QString filename = QFileDialog::getOpenFileName(
        board_frame,
        "Open Design File",
        directory,
        "Design Files (*.dsn *.frb);;SPECCTRA DSN (*.dsn);;Freerouting Binary (*.frb);;All Files (*.*)"
    );
    
    if (!filename.isEmpty()) {
        std::string file_path = filename.toStdString();
        
        // Notify listeners
        for (auto& listener : open_listeners) {
            listener(file_path);
        }
    }
}

void BoardMenuFile::on_save_as() {
    QString directory = QString::fromStdString(global_settings.gui_settings.input_directory);
    
    QString filename = QFileDialog::getSaveFileName(
        board_frame,
        "Save Design File",
        directory,
        "SPECCTRA Session (*.ses);;SPECCTRA Design (*.dsn);;Freerouting Binary (*.frb);;Eagle Script (*.scr);;All Files (*.*)"
    );
    
    if (!filename.isEmpty()) {
        std::string file_path = filename.toStdString();
        
        // Notify listeners
        for (auto& listener : save_as_listeners) {
            listener(file_path);
        }
    }
}

void BoardMenuFile::on_save() {
    // Quick save to current file
    on_save_as();
}

void BoardMenuFile::on_exit() {
    if (board_frame) {
        board_frame->close();
    }
}

void BoardMenuFile::add_open_event_listener(std::function<void(const std::string&)> listener) {
    open_listeners.push_back(listener);
}

void BoardMenuFile::add_save_as_event_listener(std::function<void(const std::string&)> listener) {
    save_as_listeners.push_back(listener);
}

#endif // FREEROUTING_GUI_ENABLED
