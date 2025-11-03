#ifndef DS_SPECCTRA_NETLIST_H
#define DS_SPECCTRA_NETLIST_H

#include "Net.h"
#include <map>

namespace ds {
namespace specctra {

class NetList {
public:
    bool contains(const Net::Id& p_net_id) const;
    Net* add_net(const Net::Id& p_net_id);
    Net* get_net(const Net::Id& p_net_id);

private:
    std::map<Net::Id, Net*> nets_;
};

}
}
#endif // DS_SPECCTRA_NETLIST_H
