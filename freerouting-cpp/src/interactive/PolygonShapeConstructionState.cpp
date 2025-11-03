#include "interactive/PolygonShapeConstructionState.h"

PolygonShapeConstructionState* PolygonShapeConstructionState::get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

PolygonShapeConstructionState::PolygonShapeConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : CornerItemConstructionState(p_parent_state, p_board_handling, p_activity_replay_file) {}
