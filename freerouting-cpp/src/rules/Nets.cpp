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

Net* Nets::add(const std::string& p_name, int p_subnet_no, bool p_is_plane_net) {
    auto* new_net = new Net(p_name, p_subnet_no, net_arr_.size() + 1, this, p_is_plane_net);
    net_arr_.push_back(new_net);
    return new_net;
}
