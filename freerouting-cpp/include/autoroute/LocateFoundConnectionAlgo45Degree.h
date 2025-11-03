#ifndef LOCATE_FOUND_CONNECTION_ALGO_45_DEGREE_H
#define LOCATE_FOUND_CONNECTION_ALGO_45_DEGREE_H

#include "LocateFoundConnectionAlgo.h"

class LocateFoundConnectionAlgo45Degree : public LocateFoundConnectionAlgo {
public:
    LocateFoundConnectionAlgo45Degree(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list);

protected:
    std::vector<FloatPoint> calculate_next_trace_corners() override;
};

#endif // LOCATE_FOUND_CONNECTION_ALGO_45_DEGREE_H
