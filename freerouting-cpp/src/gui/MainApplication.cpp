#include "gui/MainApplication.h"

#ifdef FREEROUTING_GUI_ENABLED

#include "gui/BoardFrame.h"
#include "core/RoutingJob.h"
#include "logger/FRLogger.h"
#include "management/SessionManager.h"
#include <QApplication>
#include <QFont>
#include <iostream>

QApplication* MainApplication::app_instance = nullptr;

bool MainApplication::initialize_gui(GlobalSettings& global_settings) {
    try {
        // Initialize QApplication if not already initialized
        if (!QApplication::instance()) {
            int argc = 0;
            char** argv = nullptr;
            app_instance = new QApplication(argc, argv);
        }
        
        // Set default font
        QFont font = QApplication::font();
        font.setPointSize(10);
        QApplication::setFont(font);
        
        // Create a new GUI session
        auto gui_session = SessionManager::get_instance().create_session(
            "user-id-placeholder", 
            "Freerouting/" + global_settings.version
        );
        SessionManager::get_instance().set_gui_session(gui_session.id);
        
        // Create the main board frame
        BoardFrame* main_frame = create_board_frame(nullptr, global_settings);
        if (main_frame == nullptr) {
            std::cerr << "Couldn't create window frame" << std::endl;
            return false;
        }
        
        main_frame->show();
        global_settings.gui_settings.is_running = true;
        
        return true;
    } catch (const std::exception& e) {
        std::cerr << "Error initializing GUI: " << e.what() << std::endl;
        return false;
    }
}

BoardFrame* MainApplication::create_board_frame(RoutingJob* routing_job, GlobalSettings& global_settings) {
    try {
        // Create a routing job if none provided
        if (routing_job == nullptr) {
            auto gui_session = SessionManager::get_instance().get_gui_session();
            routing_job = new RoutingJob(gui_session.id);
            routing_job->set_dummy_input_file("tutorial_board.dsn");
        }
        
        // Create the board frame
        BoardFrame* new_frame = new BoardFrame(routing_job, global_settings);
        
        // TODO: Load the input file if provided
        
        return new_frame;
    } catch (const std::exception& e) {
        std::cerr << "Error creating board frame: " << e.what() << std::endl;
        return nullptr;
    }
}

#endif // FREEROUTING_GUI_ENABLED
