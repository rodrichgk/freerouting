#ifndef FORCED_VIA_ALGO_H
#define FORCED_VIA_ALGO_H

// Forward declarations
class ViaInfo;
class Point;
class RoutingBoard;

class ForcedViaAlgo {
public:
    static bool check(const ViaInfo& p_via_info, const Point& p_location, int* p_net_no_arr, int p_max_recursion_depth, int p_max_via_recursion_depth, RoutingBoard* p_board);
    static bool insert(const ViaInfo& p_via_info, const Point& p_location, int* p_net_no_arr, int p_trace_clearance_class_no, int* p_trace_pen_halfwidth_arr, int p_max_recursion_depth, int p_max_via_recursion_depth, RoutingBoard* p_board);
};

#endif // FORCED_VIA_ALGO_H
