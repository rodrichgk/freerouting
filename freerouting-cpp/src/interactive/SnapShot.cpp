#include "interactive/SnapShot.h"
#include "interactive/GuiBoardManager.h"

SnapShot* SnapShot::get_instance(const std::string& p_name, GuiBoardManager* p_board_handling) {
    // Dummy implementation
    return nullptr;
}

SnapShot::SnapShot(const std::string& p_name, GuiBoardManager* p_board_handling) 
    : name_(p_name), settings_(*p_board_handling->get_settings()), graphics_context_(*p_board_handling->graphics_context) {
    // Dummy implementation
}

void SnapShot::go_to(GuiBoardManager* p_board_handling) {
    // Dummy implementation
}

InteractiveState* SnapShot::get_interactive_state(GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}
