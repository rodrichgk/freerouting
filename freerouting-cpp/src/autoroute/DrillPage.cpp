#include "autoroute/DrillPage.h"
#include "board/RoutingBoard.h"

DrillPage::DrillPage(const IntBox& p_shape, RoutingBoard* p_board)
    : shape(p_shape), board(p_board) {
    if (p_board) {
        maze_search_info_arr.resize(p_board->get_layer_count());
    }
}

// Dummy implementations for now
std::vector<ExpansionDrill*> DrillPage::get_drills(AutorouteEngine* p_autoroute_engine, bool p_attach_smd) { return {}; }
void DrillPage::invalidate() { drills.clear(); }
TileShape* DrillPage::get_shape() const { return nullptr; } // Needs IntBox to be a TileShape
int DrillPage::get_dimension() const { return 2; }
CompleteExpansionRoom* DrillPage::other_room(CompleteExpansionRoom* p_room) { return nullptr; }
int DrillPage::maze_search_element_count() const { return maze_search_info_arr.size(); }
MazeSearchElement* DrillPage::get_maze_search_element(int p_no) { return &maze_search_info_arr[p_no]; }
void DrillPage::reset() {
    for (auto& info : maze_search_info_arr) {
        info.reset();
    }
}
