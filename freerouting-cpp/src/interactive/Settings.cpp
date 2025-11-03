#include "interactive/Settings.h"
#include "board/RoutingBoard.h"

Settings::Settings(RoutingBoard* p_board, ActivityReplayFile* p_activity_replay_file) {
    // Initialize with default values from the Java constructor
    layer = 0;
    push_enabled = true;
    drag_components_enabled = true;
    select_on_all_visible_layers = true;
    is_stitch_route = false;
    trace_pull_tight_region_width = 2147483647; // Integer.MAX_VALUE
    via_snap_to_smd_center = true;
    horizontal_component_grid = 0;
    vertical_component_grid = 0;
    manual_rule_selection = false;
    hilight_routing_obstacle = false;
    manual_trace_clearance_class = 1;
    manual_via_rule_index = 0;
    zoom_with_wheel = true;
    manual_trace_half_width_arr.resize(p_board->get_layer_count(), 1000);
}
