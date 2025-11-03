#include "interactive/MenuState.h"

MenuState::MenuState(GuiBoardManager* p_board_handle, ActivityReplayFile* p_activity_replay_file)
    : InteractiveState(nullptr, p_board_handle, p_activity_replay_file) {
    return_state_ = this;
}

InteractiveState* MenuState::select_items(const FloatPoint& p_location) {
    // Dummy implementation
    return this;
}

InteractiveState* MenuState::swap_pin(const FloatPoint& p_location) {
    // Dummy implementation
    return this;
}

InteractiveState* MenuState::key_typed(char p_key_char) {
    // Dummy implementation
    return this;
}

InteractiveState* MenuState::complete() { return this; }

InteractiveState* MenuState::cancel() { return this; }

void MenuState::set_toolbar() {
    // Dummy implementation
}
