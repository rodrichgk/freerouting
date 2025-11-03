#include "board/Trace.h"
#include "board/BasicBoard.h"
#include "rules/Nets.h"

Trace::Trace(int p_layer, int p_half_width, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board)
    : Item(p_net_no_arr, p_clearance_type, p_id_no, p_group_no, p_fixed_state, p_board), Connectable(p_board), half_width(p_half_width), layer(p_layer) {}

app::freerouting::rules::Net* Trace::get_net() const {
    if (net_count() == 0) {
        return nullptr;
    }
    return board->rules.nets.get(get_net_no(0));
}
