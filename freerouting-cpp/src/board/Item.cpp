#include "board/Item.h"

#include "board/BasicBoard.h"

Item::Item(const std::vector<int>& p_net_no_arr, int p_clearance_class, int p_id_no, int p_component_no, FixedState p_fixed_state, BasicBoard* p_board)
    : id_no(p_id_no), board(p_board), component_no(p_component_no), net_no_arr(p_net_no_arr), clearance_class(p_clearance_class), fixed_state(p_fixed_state) {
}
