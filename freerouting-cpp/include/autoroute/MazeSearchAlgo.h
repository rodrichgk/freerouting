#ifndef MAZE_SEARCH_ALGO_H
#define MAZE_SEARCH_ALGO_H

#include "AutorouteEngine.h"
#include "AutorouteControl.h"
#include "MazeListElement.h"
#include "DestinationDistance.h"
#include <queue>
#include <vector>
#include <set>

class MazeSearchAlgo {
public:
    struct Result {
        ExpandableObject* destination_door;
        int section_no_of_destination_door;
        Result(ExpandableObject* p_dest_door, int p_section_no) : destination_door(p_dest_door), section_no_of_destination_door(p_section_no) {}
    };

    AutorouteEngine* const autoroute_engine;
    AutorouteControl& ctrl;
    std::priority_queue<MazeListElement> maze_expansion_list;
    DestinationDistance destination_distance;

    MazeSearchAlgo(AutorouteEngine* p_autoroute_engine, AutorouteControl& p_ctrl);

    static MazeSearchAlgo* get_instance(const std::set<Item*>& p_start_items, const std::set<Item*>& p_destination_items, AutorouteEngine* p_autoroute_database, AutorouteControl& p_ctrl);
    Result* find_connection();

private:
    ShapeSearchTree* const search_tree;
    ExpandableObject* destination_door = nullptr;
    int section_no_of_destination_door = 0;

    bool init(const std::set<Item*>& p_start_items, const std::set<Item*>& p_destination_items);
    bool occupy_next_element();
};

#endif // MAZE_SEARCH_ALGO_H
