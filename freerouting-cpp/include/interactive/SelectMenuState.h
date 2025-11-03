#ifndef SELECT_MENU_STATE_H
#define SELECT_MENU_STATE_H
#include "InteractiveState.h"
// Placeholder
class SelectMenuState : public InteractiveState { public: SelectMenuState(GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(this,h,a) {} static SelectMenuState* get_instance(GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
