#ifndef SELECTED_ITEM_STATE_H
#define SELECTED_ITEM_STATE_H
#include "InteractiveState.h"
// Placeholder
class SelectedItemState : public InteractiveState { public: SelectedItemState(InteractiveState* p, GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(p,h,a) {} static SelectedItemState* get_instance(const std::set<Item*>&, InteractiveState*, GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
