#include "board/Via.h"
#include "board/BasicBoard.h"
#include "rules/Nets.h"

Via::Via(Padstack* p_padstack, Point* p_center, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, bool p_attach_allowed, BasicBoard* p_board)
    : DrillItem(p_center, p_net_no_arr, p_clearance_type, p_id_no, p_group_no, p_fixed_state, p_board), attach_allowed(p_attach_allowed), padstack(p_padstack) {
}

app::freerouting::rules::Net* Via::get_net() const {
    if (net_count() == 0) {
        return nullptr;
    }
    return board->rules.nets.get(get_net_no(0));
}

// Dummy implementations for now
const Padstack* Via::get_padstack() const { return padstack; }
void Via::set_padstack(Padstack* p_padstack) { padstack = p_padstack; }
const Shape* Via::get_shape(int p_index) const { return nullptr; }
Item* Via::copy(int p_id_no) const { return nullptr; }
void Via::clear_derived_data() { DrillItem::clear_derived_data(); precalculated_shapes.clear(); autoroute_drill_info = nullptr; }
ExpansionDrill* Via::get_autoroute_drill_info(ShapeSearchTree* p_autoroute_tree) { return nullptr; }
