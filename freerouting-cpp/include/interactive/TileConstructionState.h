#ifndef TILE_CONSTRUCTION_STATE_H
#define TILE_CONSTRUCTION_STATE_H

#include "CornerItemConstructionState.h"

class TileConstructionState : public CornerItemConstructionState {
public:
    static TileConstructionState* get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    TileConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
};

#endif // TILE_CONSTRUCTION_STATE_H
