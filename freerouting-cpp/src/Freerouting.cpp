#include "Freerouting.h"
#include "JsonSerialization.h"
#include <iostream>
#include <filesystem>
#include <fstream>
#include <cstdlib>
#include <string>
#include <vector>

namespace fs = std::filesystem;

// Function to load settings from JSON file
void load_settings(GlobalSettings& settings) {
    fs::path config_path = settings.user_data_path / "freerouting.json";
    if (fs::exists(config_path)) {
        try {
            std::ifstream f(config_path);
            nlohmann::json data = nlohmann::json::parse(f);
            settings = data.get<GlobalSettings>();
            std::cout << "Settings loaded from " << config_path << std::endl;
        } catch (const std::exception& e) {
            std::cerr << "Error loading settings: " << e.what() << std::endl;
        }
    }
}

// Function to save settings to JSON file
void save_settings(const GlobalSettings& settings) {
    fs::path config_path = settings.user_data_path / "freerouting.json";
    try {
        nlohmann::json j = settings;
        std::ofstream o(config_path);
        o << std::setw(4) << j << std::endl;
        std::cout << "Settings saved to " << config_path << std::endl;
    } catch (const std::exception& e) {
        std::cerr << "Error saving settings: " << e.what() << std::endl;
    }
}

Freerouting::Freerouting() {
    // Constructor
}

int Freerouting::run(int argc, char* argv[]) {
    std::cout << "Freerouting C++ Port" << std::endl;

    // 1. Set to the temp directory by default
    fs::path user_data_path = fs::temp_directory_path() / "freerouting";

    // 2. Check for environment variable
    const char* env_path = std::getenv("FREEROUTING__USER_DATA_PATH");
    if (env_path) {
        user_data_path = env_path;
    }

    // 3. Check for command-line argument
    std::vector<std::string> args(argv + 1, argv + argc);
    for (const auto& arg : args) {
        if (arg.rfind("--user_data_path=", 0) == 0) {
            user_data_path = arg.substr(19);
            break;
        }
    }

    // Parse command-line arguments
    apply_command_line_arguments(argc, argv);

    // 4. Create the directory if it doesn't exist
    if (!fs::exists(user_data_path)) {
        fs::create_directories(user_data_path);
    }

    // 5. Check if it exists now and apply it
    if (fs::exists(user_data_path)) {
        global_settings.user_data_path = user_data_path;
        std::cout << "User data path: " << global_settings.user_data_path.string() << std::endl;
    }

    // Load settings or create default
    fs::path config_path = global_settings.user_data_path / "freerouting.json";
    if (fs::exists(config_path)) {
        load_settings(global_settings);
    } else {
        std::cout << "No config file found, creating default." << std::endl;
        global_settings.version = "1.0.0-cpp"; // Set a version for the C++ port
        save_settings(global_settings);
    }

    // Initialize GUI, API, or CLI
    bool has_active_mode = false;
    if (global_settings.api_server_settings.is_enabled) {
        initialize_api();
        has_active_mode = true;
    }
    if (global_settings.gui_settings.is_enabled) {
        initialize_gui();
        has_active_mode = true;
    }

    if (!has_active_mode) {
        initialize_cli();
    }

    // Main loop placeholder
    while (global_settings.gui_settings.is_running || global_settings.api_server_settings.is_running) {
        std::this_thread::sleep_for(std::chrono::milliseconds(500));
    }

    shutdown_application();

    return 0;
}

#include "SessionManager.h"
#include <thread>

void Freerouting::initialize_cli() {
    if (global_settings.design_input_filename.empty() || global_settings.design_output_filename.empty()) {
        std::cerr << "Both an input file and an output file must be specified with command line arguments if you are running in CLI mode." << std::endl;
        return;
    }

    // Start a new Freerouting session
    auto cli_session = SessionManager::get_instance().create_session("user-id-placeholder", "Freerouting/1.0.0-cpp");

    // Create a new routing job
    auto routing_job = std::make_shared<RoutingJob>(cli_session.id);
    try {
        routing_job->set_input(global_settings.design_input_filename);
    } catch (const std::exception& e) {
        std::cerr << "Couldn't load the input file '" << global_settings.design_input_filename << "'" << std::endl;
        return;
    }
    cli_session.add_job(routing_job);

    fs::path desired_output_file(global_settings.design_output_filename);
    if (fs::exists(desired_output_file)) {
        fs::remove(desired_output_file);
    }

    routing_job->try_to_set_output_file(desired_output_file);

    routing_job->router_settings = global_settings.router_settings;
    routing_job->state = RoutingJobState::READY_TO_START;

    std::cout << "CLI Initialized. Routing job is ready to start." << std::endl;
    std::cout << "(Routing logic not yet ported)" << std::endl;

    // Placeholder for the routing loop
    // In the final version, a separate thread would process the job.
    routing_job->state = RoutingJobState::COMPLETED;

    if (routing_job->state == RoutingJobState::COMPLETED) {
        std::cout << "Routing job completed (simulated)." << std::endl;
        // TODO: Print statistics and save output file
    }
}

void Freerouting::initialize_gui() {
    std::cout << "Initializing GUI mode..." << std::endl;
    
#ifdef FREEROUTING_GUI_ENABLED
    #include "gui/MainApplication.h"
    if (MainApplication::initialize_gui(global_settings)) {
        global_settings.gui_settings.is_running = true;
        std::cout << "GUI successfully started." << std::endl;
    } else {
        std::cerr << "Failed to initialize GUI." << std::endl;
        global_settings.gui_settings.is_enabled = false;
    }
#else
    std::cerr << "GUI support not compiled. Please build with Qt6 support." << std::endl;
    global_settings.gui_settings.is_enabled = false;
#endif
}

void Freerouting::initialize_api() {
    std::cout << "API server initialized." << std::endl;
}

void Freerouting::shutdown_application() {
    std::cout << "Application shutting down." << std::endl;
}

void Freerouting::apply_command_line_arguments(int argc, char* argv[]) {
    std::vector<std::string> args(argv + 1, argv + argc);
    for (size_t i = 0; i < args.size(); ++i) {
        const std::string& arg = args[i];
        try {
            if (arg == "-de") {
                if (i + 1 < args.size() && args[i + 1][0] != '-') {
                    global_settings.design_input_filename = args[++i];
                }
            } else if (arg == "-do") {
                if (i + 1 < args.size() && args[i + 1][0] != '-') {
                    global_settings.design_output_filename = args[++i];
                }
            } else if (arg.rfind("--", 0) == 0) {
                // Placeholder for generic settings parser
                std::cout << "Ignoring generic argument: " << arg << std::endl;
            }
        } catch (const std::exception& e) {
            std::cerr << "There was a problem parsing the '" << arg << "' parameter: " << e.what() << std::endl;
        }
    }
}
