#include "designforms/specctra/NetList.h"

namespace ds {
namespace specctra {

bool NetList::contains(const Net::Id& p_net_id) const {
    return nets_.count(p_net_id) > 0;
}

Net* NetList::add_net(const Net::Id& p_net_id) {
    if (contains(p_net_id)) {
        return nullptr;
    }
    auto* new_net = new Net(p_net_id);
    nets_[p_net_id] = new_net;
    return new_net;
}

Net* NetList::get_net(const Net::Id& p_net_id) {
    auto it = nets_.find(p_net_id);
    if (it != nets_.end()) {
        return it->second;
    }
    return nullptr;
}

}
}
