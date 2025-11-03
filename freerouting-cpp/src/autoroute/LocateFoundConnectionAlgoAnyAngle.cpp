#include "autoroute/LocateFoundConnectionAlgoAnyAngle.h"

LocateFoundConnectionAlgoAnyAngle::LocateFoundConnectionAlgoAnyAngle(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list)
    : LocateFoundConnectionAlgo(p_maze_search_result, p_ctrl, p_search_tree, p_angle_restriction, p_ripped_item_list) {}

std::vector<FloatPoint> LocateFoundConnectionAlgoAnyAngle::calculate_next_trace_corners() {
    // Dummy implementation
    return {};
}
