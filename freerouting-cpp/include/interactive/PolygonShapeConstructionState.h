#ifndef POLYGON_SHAPE_CONSTRUCTION_STATE_H
#define POLYGON_SHAPE_CONSTRUCTION_STATE_H

#include "CornerItemConstructionState.h"

class PolygonShapeConstructionState : public CornerItemConstructionState {
public:
    static PolygonShapeConstructionState* get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    PolygonShapeConstructionState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
};

#endif // POLYGON_SHAPE_CONSTRUCTION_STATE_H
