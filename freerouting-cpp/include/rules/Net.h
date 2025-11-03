#ifndef NET_H
#define NET_H

#include <string>

// Forward declarations
class Nets;
class NetClass;

class Net {
public:
    const std::string name;
    const int subnet_number;
    const int net_number;
    Nets* const net_list;

    Net(std::string p_name, int p_subnet_number, int p_no, Nets* p_net_list, bool p_contains_plane);

    NetClass* get_class() const;
    void set_class(NetClass* p_rule);

private:
    bool contains_plane_;
    NetClass* net_class_;
};

#endif // NET_H
