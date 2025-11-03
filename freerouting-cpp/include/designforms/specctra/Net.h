#ifndef DS_SPECCTRA_NET_H
#define DS_SPECCTRA_NET_H

#include <string>
#include <set>

namespace ds {
namespace specctra {

class Net {
public:
    struct Id;
    struct Pin;

    const Id& id;

    explicit Net(const Id& p_net_id);

    struct Id {
        std::string name;
        int subnet_number;
        bool operator<(const Id& other) const;
    };

    struct Pin {
        std::string component_name;
        std::string pin_name;
        bool operator<(const Pin& other) const;
    };

    static void write_scope(const WriteScopeParameter& p_par, const app::freerouting::rules::Net* p_net, const std::vector<app::freerouting::board::Pin*>& p_board_pins);
    static void write_net_id(const app::freerouting::rules::Net* p_net, IndentFileWriter& p_file, const IdentifierType& p_identifier_type);

private:
    std::set<Pin> pin_list_;
};

}
}
#endif // DS_SPECCTRA_NET_H
