#include "interactive/Route.h"

Route::Route(Point* p_start_corner, int p_layer, const std::vector<int>& p_pen_half_width_arr, const std::vector<bool>& p_layer_active_arr, const std::vector<int>& p_net_no_arr, int p_clearance_class, ViaRule* p_via_rule, bool p_push_enabled, int p_trace_tidy_width, int p_pull_tight_accuracy, Item* p_start_item, const std::set<Item*>& p_target_set, RoutingBoard* p_board, bool p_is_stitch_mode, bool p_with_neckdown, bool p_via_snap_to_smd_center, bool p_hilight_shove_failing_obstacle)
    : board_(p_board), layer_(p_layer), prev_corner_(p_start_corner), net_no_arr_(p_net_no_arr), pen_half_width_arr_(p_pen_half_width_arr), layer_active_(p_layer_active_arr), clearance_class_(p_clearance_class), via_rule_(p_via_rule), start_item_(p_start_item), target_set_(p_target_set) {
    // Dummy implementation
}

bool Route::next_corner(const FloatPoint& p_corner) {
    // Dummy implementation
    return false;
}

bool Route::change_layer(int p_to_layer) {
    // Dummy implementation
    return false;
}

void Route::draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context) {
    // Dummy implementation
}

void Route::calculate_target_points_and_areas() {
    // Dummy implementation
}

std::set<Route::SwapPinInfo> Route::calculate_swap_pin_infos() {
    // Dummy implementation
    return {};
}

void Route::calc_nearest_target_point(const FloatPoint& p_from_point) {
    // Dummy implementation
}
