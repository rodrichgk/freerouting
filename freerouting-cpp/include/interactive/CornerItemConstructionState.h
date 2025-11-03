#ifndef CORNER_ITEM_CONSTRUCTION_STATE_H
#define CORNER_ITEM_CONSTRUCTION_STATE_H

#include "InteractiveState.h"
#include "../geometry/planar/IntPoint.h"
#include <vector>

class CornerItemConstructionState : public InteractiveState {
public:
    CornerItemConstructionState(InteractiveState* p_parent_state, GuiBoardManager* p_board_handling, ActivityReplayFile* p_activity_replay_file);

    InteractiveState* left_button_clicked(const FloatPoint& p_location) override;
    InteractiveState* add_corner(const FloatPoint& p_location);
    InteractiveState* process_logfile_point(const FloatPoint& p_point) override;
    InteractiveState* mouse_moved() override;
    void draw(Graphics& p_graphics) override;

protected:
    void add_corner_for_snap_angle();
    IntPoint snap(const IntPoint& p_point);

    std::vector<IntPoint> corner_list_;
    FloatPoint* snapped_mouse_position_ = nullptr;
    bool observers_activated_ = false;
};

#endif // CORNER_ITEM_CONSTRUCTION_STATE_H
