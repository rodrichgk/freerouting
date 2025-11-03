#ifndef LOCATE_FOUND_CONNECTION_ALGO_H
#define LOCATE_FOUND_CONNECTION_ALGO_H

#include "MazeSearchAlgo.h"
#include "../board/AngleRestriction.h"
#include <vector>
#include <set>

// Forward declarations
class Item;
class IntPoint;

class LocateFoundConnectionAlgo {
public:
    class ResultItem {
    public:
        const std::vector<IntPoint> corners;
        const int layer;
        ResultItem(const std::vector<IntPoint>& p_corners, int p_layer) : corners(p_corners), layer(p_layer) {}
    };

protected:
    class BacktrackElement {
    public:
        ExpandableObject* const door;
        const int section_no_of_door;
        CompleteExpansionRoom* const next_room;
        BacktrackElement(ExpandableObject* p_door, int p_section_no, CompleteExpansionRoom* p_room) : door(p_door), section_no_of_door(p_section_no), next_room(p_room) {}
    };

    const std::vector<ResultItem> connection_items;
    Item* const start_item;
    const int start_layer;
    Item* const target_item;
    const int target_layer;
    const std::vector<BacktrackElement> backtrack_array;
    AutorouteControl& ctrl;
    const AngleRestriction angle_restriction;

    LocateFoundConnectionAlgo(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list);
    virtual ~LocateFoundConnectionAlgo() = default;

public:
    static LocateFoundConnectionAlgo* get_instance(const MazeSearchAlgo::Result& p_maze_search_result, AutorouteControl& p_ctrl, ShapeSearchTree* p_search_tree, AngleRestriction p_angle_restriction, std::set<Item*>& p_ripped_item_list);
};

#endif // LOCATE_FOUND_CONNECTION_ALGO_H
