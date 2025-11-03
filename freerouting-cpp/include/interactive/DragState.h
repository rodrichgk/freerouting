#ifndef DRAG_STATE_H
#define DRAG_STATE_H

#include "InteractiveState.h"

// Forward declarations
class FloatPoint;

class DragState : public InteractiveState {
public:
    DragState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);
    ~DragState() override;

    static DragState* get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

    virtual InteractiveState* move_to(const FloatPoint& p_to_location) = 0;

    InteractiveState* mouse_dragged(const FloatPoint& p_point) override;
    InteractiveState* complete() override;
    InteractiveState* process_logfile_point(const FloatPoint& p_point) override;

protected:
    FloatPoint* previous_location_;
    bool something_dragged_ = false;
    bool observers_activated_ = false;
};

#endif // DRAG_STATE_H
