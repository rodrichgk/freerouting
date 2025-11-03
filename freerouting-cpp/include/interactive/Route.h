#ifndef ROUTE_H
#define ROUTE_H

#include <vector>
#include <set>

// Forward declarations
class Point;
class FloatPoint;
class Item;
class ViaRule;
class RoutingBoard;

class Route {
public:
    Route(Point* p_start_corner, int p_layer, const std::vector<int>& p_pen_half_width_arr, const std::vector<bool>& p_layer_active_arr, const std::vector<int>& p_net_no_arr, int p_clearance_class, ViaRule* p_via_rule, bool p_push_enabled, int p_trace_tidy_width, int p_pull_tight_accuracy, Item* p_start_item, const std::set<Item*>& p_target_set, RoutingBoard* p_board, bool p_is_stitch_mode, bool p_with_neckdown, bool p_via_snap_to_smd_center, bool p_hilight_shove_failing_obstacle);

    bool next_corner(const FloatPoint& p_corner);
    bool change_layer(int p_to_layer);
    void draw(class Graphics& p_graphics, const class GraphicsContext& p_graphics_context);

private:
    struct TargetPoint;
    struct SwapPinInfo;

    void calculate_target_points_and_areas();
    std::set<SwapPinInfo> calculate_swap_pin_infos();
    void calc_nearest_target_point(const FloatPoint& p_from_point);

    RoutingBoard* board_;
    int layer_;
    Point* prev_corner_;
    std::vector<int> net_no_arr_;
    std::vector<int> pen_half_width_arr_;
    std::vector<bool> layer_active_;
    int clearance_class_;
    ViaRule* via_rule_;
    Item* start_item_;
    const std::set<Item*>& target_set_;
    //... other members
};

#endif // ROUTE_H
