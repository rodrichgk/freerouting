#include "autoroute/LocateFoundConnectionAlgo.h"

LocateFoundConnectionAlgo::LocateFoundConnectionAlgo(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list)
    : ctrl(p_ctrl), angle_restriction(p_angle_restriction), start_item(nullptr), start_layer(0), target_item(nullptr), target_layer(0) {
    // Dummy implementation
}

#include "autoroute/LocateFoundConnectionAlgo45Degree.h"
#include "autoroute/LocateFoundConnectionAlgoAnyAngle.h"

LocateFoundConnectionAlgo* LocateFoundConnectionAlgo::get_instance(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list) {
    if (p_angle_restriction == AngleRestriction::NINETY_DEGREE || p_angle_restriction == AngleRestriction::FORTYFIVE_DEGREE) {
        return new LocateFoundConnectionAlgo45Degree(p_maze_search_result, p_ctrl, p_search_tree, p_angle_restriction, p_ripped_item_list);
    }
    return new LocateFoundConnectionAlgoAnyAngle(p_maze_search_result, p_ctrl, p_search_tree, p_angle_restriction, p_ripped_item_list);
}
