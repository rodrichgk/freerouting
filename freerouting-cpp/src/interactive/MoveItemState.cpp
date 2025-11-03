#include "interactive/MoveItemState.h"

MoveItemState* MoveItemState::get_instance(const FloatPoint& p_location, const std::vector<Item*>& p_item_list, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file) {
    // Dummy implementation
    return nullptr;
}

MoveItemState::MoveItemState(const FloatPoint& p_location, const std::set<Item*>& p_item_list, const std::set<Component*>& p_component_list, Component* p_first_component, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file)
    : InteractiveState(p_parent_state, p_board_handling, p_activity_replay_file), item_list_(p_item_list), component_list_(p_component_list) {
    // Dummy implementation
}

void MoveItemState::move(const FloatPoint& p_new_position) {
    // Dummy implementation
}
