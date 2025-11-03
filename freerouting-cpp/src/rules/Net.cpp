#include "rules/Net.h"

Net::Net(std::string p_name, int p_subnet_number, int p_no, Nets* p_net_list, bool p_contains_plane)
    : name(std::move(p_name)), subnet_number(p_subnet_number), net_number(p_no), net_list(p_net_list), contains_plane_(p_contains_plane), net_class_(nullptr) {}

NetClass* Net::get_class() const {
    return net_class_;
}

void Net::set_class(NetClass* p_rule) {
    net_class_ = p_rule;
}
