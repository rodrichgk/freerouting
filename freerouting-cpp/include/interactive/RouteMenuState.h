#ifndef ROUTE_MENU_STATE_H
#define ROUTE_MENU_STATE_H
#include "InteractiveState.h"
// Placeholder
class RouteMenuState : public InteractiveState { public: RouteMenuState(GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(this,h,a) {} static RouteMenuState* get_instance(GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
