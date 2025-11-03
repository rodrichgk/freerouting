#include "interactive/HoleConstructionState.h"

HoleConstructionState* HoleConstructionState::get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

HoleConstructionState::HoleConstructionState(InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : CornerItemConstructionState(p_parent_state, p_board_handling, p_activity_replay_file) {}
