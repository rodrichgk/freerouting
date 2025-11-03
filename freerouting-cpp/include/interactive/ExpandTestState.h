#ifndef EXPAND_TEST_STATE_H
#define EXPAND_TEST_STATE_H
#include "InteractiveState.h"
// Placeholder
class ExpandTestState : public InteractiveState { public: ExpandTestState(InteractiveState* p, GuiBoardManager* h) : InteractiveState(p,h,nullptr) {} static ExpandTestState* get_instance(const FloatPoint&, InteractiveState*, GuiBoardManager*) { return nullptr; } };
#endif
