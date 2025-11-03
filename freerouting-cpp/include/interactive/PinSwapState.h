#ifndef PIN_SWAP_STATE_H
#define PIN_SWAP_STATE_H
#include "InteractiveState.h"
// Forward declarations
class Pin;
// Placeholder
class PinSwapState : public InteractiveState { public: PinSwapState(InteractiveState* p, GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(p,h,a) {} static PinSwapState* get_instance(Pin*, InteractiveState*, GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
