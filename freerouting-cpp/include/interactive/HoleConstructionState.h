#ifndef HOLE_CONSTRUCTION_STATE_H
#define HOLE_CONSTRUCTION_STATE_H

#include "CornerItemConstructionState.h"

class HoleConstructionState : public CornerItemConstructionState {
public:
    static HoleConstructionState* get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    HoleConstructionState(InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
};

#endif // HOLE_CONSTRUCTION_STATE_H
