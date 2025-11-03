#include "autoroute/AutorouteEngine.h"
#include "board/RoutingBoard.h"

AutorouteEngine::AutorouteEngine(RoutingBoard* p_board, int p_trace_clearance_class_no, bool p_maintain_database, bool p_use_slow_algorithm)
    : maintain_database(p_maintain_database), board(p_board), drill_page_array(p_board, 10000) {
    // autoroute_search_tree = p_board->search_tree_manager->get_autoroute_tree(p_trace_clearance_class_no, p_use_slow_algorithm);
}

void AutorouteEngine::init_connection(int p_net_no, Stoppable* p_stoppable_thread, TimeLimit* p_time_limit) {
    net_no = p_net_no;
    stoppable_thread = p_stoppable_thread;
    time_limit = p_time_limit;
}

AutorouteAttemptResult AutorouteEngine::autoroute_connection(const std::set<Item*>& p_start_set, const std::set<Item*>& p_dest_set, AutorouteControl& p_ctrl, std::set<Item*>& p_ripped_item_list) {
    // Dummy implementation
    return AutorouteAttemptResult(AutorouteAttemptState::FAILED);
}

bool AutorouteEngine::is_stop_requested() const {
    if (time_limit && time_limit->limit_exceeded()) {
        return true;
    }
    if (stoppable_thread) {
        return stoppable_thread->is_stop_requested();
    }
    return false;
}

void AutorouteEngine::clear() {
    // Dummy implementation
}
