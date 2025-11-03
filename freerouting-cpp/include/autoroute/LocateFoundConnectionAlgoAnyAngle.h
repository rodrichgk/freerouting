#ifndef LOCATE_FOUND_CONNECTION_ALGO_ANY_ANGLE_H
#define LOCATE_FOUND_CONNECTION_ALGO_ANY_ANGLE_H

#include "LocateFoundConnectionAlgo.h"

class LocateFoundConnectionAlgoAnyAngle : public LocateFoundConnectionAlgo {
public:
    LocateFoundConnectionAlgoAnyAngle(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list);

protected:
    std::vector<FloatPoint> calculate_next_trace_corners() override;
};

#endif // LOCATE_FOUND_CONNECTION_ALGO_ANY_ANGLE_H
