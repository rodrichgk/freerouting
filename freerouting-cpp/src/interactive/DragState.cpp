#include "interactive/DragState.h"
#include "geometry/planar/FloatPoint.h"

DragState::DragState(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : InteractiveState(p_parent_state, p_board_handling, p_activity_replay_file) {
    previous_location_ = new FloatPoint(p_location.x, p_location.y);
}

DragState::~DragState() {
    delete previous_location_;
}

DragState* DragState::get_instance(const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

InteractiveState* DragState::mouse_dragged(const FloatPoint& p_point) {
    // Dummy implementation
    return this;
}

InteractiveState* DragState::complete() {
    return button_released();
}

InteractiveState* DragState::process_logfile_point(const FloatPoint& p_point) {
    return move_to(p_point);
}
