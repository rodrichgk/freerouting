#include "rules/Nets.h"
#include "rules/Net.h"

Nets::Nets() = default;

Net* Nets::get(const std::string& p_name, int p_subnet_number) {
    // Dummy implementation
    return nullptr;
}

Net* Nets::get(int p_net_no) {
    if (p_net_no <= 0 || p_net_no > net_arr_.size()) {
        return nullptr;
    }
    return net_arr_[p_net_no - 1];
}

void Nets::set_board(BasicBoard* p_board) {
    board_ = p_board;
}

BasicBoard* Nets::get_board() const {
    return board_;
}

int Nets::max_net_no() const {
    return net_arr_.size();
}

const std::vector<Net*>& Nets::get_nets() const {
    return net_arr_;
}
