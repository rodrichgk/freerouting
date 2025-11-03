#include "interactive/TileConstructionState.h"

TileConstructionState* TileConstructionState::get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

TileConstructionState::TileConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : CornerItemConstructionState(p_parent_state, p_board_handling, p_activity_replay_file) {}
