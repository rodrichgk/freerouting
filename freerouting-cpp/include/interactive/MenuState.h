#ifndef MENU_STATE_H
#define MENU_STATE_H

#include "InteractiveState.h"

class MenuState : public InteractiveState {
public:
    MenuState(GuiBoardManager* p_board_handle, ActivityReplayFile* p_activity_replay_file);

    InteractiveState* select_items(const FloatPoint& p_location);
    InteractiveState* swap_pin(const FloatPoint& p_location);
    InteractiveState* key_typed(char p_key_char) override;
    InteractiveState* complete() override;
    InteractiveState* cancel() override;
    void set_toolbar() override;
};

#endif // MENU_STATE_H
