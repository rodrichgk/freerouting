#include "interactive/MakeSpaceState.h"
#include "interactive/Route.h"

MakeSpaceState::MakeSpaceState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : DragState(p_location, p_parent_state, p_board_handling, p_activity_replay_file), route_(nullptr) {
    // Dummy implementation for route initialization
}

MakeSpaceState::~MakeSpaceState() {
    delete route_;
}

InteractiveState* MakeSpaceState::move_to(const FloatPoint& p_to_location) {
    // Dummy implementation
    return this;
}

InteractiveState* MakeSpaceState::button_released() {
    // Dummy implementation
    return return_state_;
}

void MakeSpaceState::draw(Graphics& p_graphics) {
    // Dummy implementation
}
