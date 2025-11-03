#ifndef SETTINGS_H
#define SETTINGS_H

#include "../board/ItemSelectionFilter.h"
#include "SnapShot.h"
#include <vector>

class RoutingBoard;
class ActivityReplayFile;

class Settings {
public:
    Settings(RoutingBoard* p_board, ActivityReplayFile* p_activity_replay_file);

    int layer;
    bool push_enabled;
    bool drag_components_enabled;
    bool select_on_all_visible_layers;
    bool is_stitch_route;
    int trace_pull_tight_region_width;
    bool via_snap_to_smd_center;
    int horizontal_component_grid;
    int vertical_component_grid;
    bool manual_rule_selection;
    bool hilight_routing_obstacle;
    int manual_trace_clearance_class;
    int manual_via_rule_index;
    bool zoom_with_wheel;
    ItemSelectionFilter item_selection_filter;
    SnapShot::Attributes snapshot_attributes;
    std::vector<int> manual_trace_half_width_arr;
};

#endif // SETTINGS_H
