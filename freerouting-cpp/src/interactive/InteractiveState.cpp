#include "interactive/InteractiveState.h"

InteractiveState::InteractiveState(InteractiveState* p_return_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : return_state_(p_return_state), hdlg_(p_board_handling), activity_replay_file_(p_activity_replay_file) {}

void InteractiveState::draw(Graphics& p_graphics) {}

InteractiveState* InteractiveState::left_button_clicked(const FloatPoint& p_location) { return this; }

InteractiveState* InteractiveState::button_released() { return this; }

InteractiveState* InteractiveState::mouse_moved() { return this; }

InteractiveState* InteractiveState::mouse_dragged(const FloatPoint& p_point) { return this; }

InteractiveState* InteractiveState::mouse_pressed(const FloatPoint& p_point) { return this; }

InteractiveState* InteractiveState::mouse_wheel_moved(int p_rotation) { return this; }

InteractiveState* InteractiveState::key_typed(char p_key_char) { return this; }

InteractiveState* InteractiveState::complete() { return return_state_; }

InteractiveState* InteractiveState::cancel() { return return_state_; }

bool InteractiveState::change_layer_action(int p_new_layer) { return true; }

InteractiveState* InteractiveState::process_logfile_point(const FloatPoint& p_point) { return this; }

void InteractiveState::display_default_message() {}

std::string InteractiveState::get_help_id() const { return "MenuState"; }
