#ifndef MOVE_ITEM_STATE_H
#define MOVE_ITEM_STATE_H

#include "InteractiveState.h"
#include <set>

// Forward declarations
class Item;
class Component;

class MoveItemState : public InteractiveState {
public:
    static MoveItemState* get_instance(const FloatPoint& p_location, const std::vector<Item*>& p_item_list, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

private:
    MoveItemState(const FloatPoint& p_location, const std::set<Item*>& p_item_list, const std::set<Component*>& p_component_list, Component* p_first_component, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

    void move(const FloatPoint& p_new_position);

    std::set<Item*> item_list_;
    std::set<Component*> component_list_;
};

#endif // MOVE_ITEM_STATE_H
