#ifndef DRAG_ITEM_STATE_H
#define DRAG_ITEM_STATE_H

#include "DragState.h"

// Forward declarations
class Item;

class DragItemState : public DragState {
public:
    DragItemState(Item* p_item_to_move, const FloatPoint& p_location, InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

    void display_default_message() override;
    InteractiveState* move_to(const FloatPoint& p_to_location) override;
    InteractiveState* button_released() override;

private:
    Item* item_to_move_;
};

#endif // DRAG_ITEM_STATE_H
