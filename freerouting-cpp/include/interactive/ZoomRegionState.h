#ifndef ZOOM_REGION_STATE_H
#define ZOOM_REGION_STATE_H
#include "InteractiveState.h"
// Placeholder
class ZoomRegionState : public InteractiveState { public: ZoomRegionState(InteractiveState* p, GuiBoardManager* h, ActivityReplayFile* a) : InteractiveState(p,h,a) {} static ZoomRegionState* get_instance(const FloatPoint&, InteractiveState*, GuiBoardManager*, ActivityReplayFile*) { return nullptr; } };
#endif
