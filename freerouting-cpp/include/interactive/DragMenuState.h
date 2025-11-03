#ifndef DRAG_MENU_STATE_H
#define DRAG_MENU_STATE_H
#include "InteractiveState.h"
// Placeholder
class DragMenuState : public InteractiveState { public: DragMenuState(GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(this,h,a) {} static DragMenuState* get_instance(GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
