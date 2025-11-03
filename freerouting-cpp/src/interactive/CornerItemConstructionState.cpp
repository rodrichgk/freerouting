#include "interactive/CornerItemConstructionState.h"

CornerItemConstructionState::CornerItemConstructionState(InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : InteractiveState(p_parent_state, p_board_handling, p_activity_replay_file) {}

InteractiveState* CornerItemConstructionState::left_button_clicked(const FloatPoint& p_location) {
    return add_corner(p_location);
}

InteractiveState* CornerItemConstructionState::add_corner(const FloatPoint& p_location) {
    // Dummy implementation
    return this;
}

InteractiveState* CornerItemConstructionState::process_logfile_point(const FloatPoint& p_point) {
    return add_corner(p_point);
}

InteractiveState* CornerItemConstructionState::mouse_moved() {
    // Dummy implementation
    return this;
}

void CornerItemConstructionState::draw(Graphics& p_graphics) {
    // Dummy implementation
}

void CornerItemConstructionState::add_corner_for_snap_angle() {
    // Dummy implementation
}

IntPoint CornerItemConstructionState::snap(const IntPoint& p_point) {
    // Dummy implementation
    return p_point;
}
