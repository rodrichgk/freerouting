#include "interactive/CircleConstructionState.h"

CircleConstructionState* CircleConstructionState::get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

CircleConstructionState::CircleConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : InteractiveState(p_parent_state, p_board_handling, p_activity_replay_file) {}
