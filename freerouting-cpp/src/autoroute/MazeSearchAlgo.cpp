#include "autoroute/MazeSearchAlgo.h"

MazeSearchAlgo::MazeSearchAlgo(AutorouteEngine* p_autoroute_engine, AutorouteControl& p_ctrl)
    : autoroute_engine(p_autoroute_engine),
      ctrl(p_ctrl),
      destination_distance(p_ctrl.trace_costs, p_ctrl.layer_active, p_ctrl.min_normal_via_cost, p_ctrl.min_cheap_via_cost),
      search_tree(p_autoroute_engine->autoroute_search_tree) {}


MazeSearchAlgo* MazeSearchAlgo::get_instance(const std::set<Item*>& p_start_items, const std::set<Item*>& p_destination_items, AutorouteEngine* p_autoroute_database, AutorouteControl& p_ctrl) {
    auto* new_instance = new MazeSearchAlgo(p_autoroute_database, p_ctrl);
    if (new_instance->init(p_start_items, p_destination_items)) {
        return new_instance;
    }
    delete new_instance;
    return nullptr;
}

MazeSearchAlgo::Result* MazeSearchAlgo::find_connection() {
    while (occupy_next_element()) {
        // loop
    }
    if (destination_door == nullptr) {
        return nullptr;
    }
    return new Result(destination_door, section_no_of_destination_door);
}

bool MazeSearchAlgo::init(const std::set<Item*>& p_start_items, const std::set<Item*>& p_destination_items) {
    // Dummy implementation
    return true;
}

bool MazeSearchAlgo::occupy_next_element() {
    // Dummy implementation
    return false;
}
