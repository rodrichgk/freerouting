#ifndef CIRCLE_CONSTRUCTION_STATE_H
#define CIRCLE_CONSTRUCTION_STATE_H

#include "InteractiveState.h"

class CircleConstructionState : public InteractiveState {
public:
    static CircleConstructionState* get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    CircleConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
};

#endif // CIRCLE_CONSTRUCTION_STATE_H
