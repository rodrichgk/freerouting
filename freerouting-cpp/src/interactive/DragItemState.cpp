#include "interactive/DragItemState.h"

DragItemState::DragItemState(Item* p_item_to_move, const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : DragState(p_location, p_parent_state, p_board_handling, p_activity_replay_file), item_to_move_(p_item_to_move) {}

void DragItemState::display_default_message() {
    // Dummy implementation
}

InteractiveState* DragItemState::move_to(const FloatPoint& p_to_location) {
    // Dummy implementation
    return this;
}

InteractiveState* DragItemState::button_released() {
    // Dummy implementation
    return return_state_;
}
