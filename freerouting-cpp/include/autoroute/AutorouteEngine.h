#ifndef AUTOROUTE_ENGINE_H
#define AUTOROUTE_ENGINE_H

#include "../board/RoutingBoard.h"
#include "../datastructures/Stoppable.h"
#include "../datastructures/TimeLimit.h"
#include "DrillPageArray.h"
#include <vector>
#include <set>

// Forward declarations
class AutorouteControl;
class AutorouteAttemptResult;
class Item;

class AutorouteEngine {
public:
    const bool maintain_database;
    RoutingBoard* const board;
    ShapeSearchTree* autoroute_search_tree;
    DrillPageArray drill_page_array;
    Stoppable* stoppable_thread = nullptr;

    AutorouteEngine(RoutingBoard* p_board, int p_trace_clearance_class_no, bool p_maintain_database, bool p_use_slow_algorithm);

    void init_connection(int p_net_no, Stoppable* p_stoppable_thread, TimeLimit* p_time_limit);
    AutorouteAttemptResult autoroute_connection(const std::set<Item*>& p_start_set, const std::set<Item*>& p_dest_set, AutorouteControl& p_ctrl, std::set<Item*>& p_ripped_item_list);
    int get_net_no() const { return net_no; }
    bool is_stop_requested() const;
    void clear();

private:
    int net_no = -1;
    TimeLimit* time_limit = nullptr;
    std::vector<class IncompleteFreeSpaceExpansionRoom*> incomplete_expansion_rooms;
    std::vector<class CompleteFreeSpaceExpansionRoom*> complete_expansion_rooms;
    int expansion_room_instance_count = 0;
};

#endif // AUTOROUTE_ENGINE_H
