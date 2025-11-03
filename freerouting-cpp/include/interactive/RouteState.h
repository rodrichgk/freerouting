#ifndef ROUTE_STATE_H
#define ROUTE_STATE_H
#include "InteractiveState.h"
// Placeholder
class RouteState : public InteractiveState { public: RouteState(InteractiveState* p, GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(p,h,a) {} static RouteState* get_instance(const FloatPoint&, InteractiveState*, GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
