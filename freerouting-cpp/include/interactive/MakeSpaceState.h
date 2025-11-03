#ifndef MAKE_SPACE_STATE_H
#define MAKE_SPACE_STATE_H

#include "DragState.h"

// Forward declarations
class Route;

class MakeSpaceState : public DragState {
public:
    MakeSpaceState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
    ~MakeSpaceState() override;

    InteractiveState* move_to(const FloatPoint& p_to_location) override;
    InteractiveState* button_released() override;
    void draw(Graphics& p_graphics) override;

private:
    Route* route_;
};

#endif // MAKE_SPACE_STATE_H
