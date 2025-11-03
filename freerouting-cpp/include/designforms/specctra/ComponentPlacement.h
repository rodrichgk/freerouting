#ifndef COMPONENT_PLACEMENT_H
#define COMPONENT_PLACEMENT_H

#include <string>
#include <vector>
#include <map>

namespace ds {
namespace specctra {

class ComponentPlacement {
public:
    struct ItemClearanceInfo {
        std::string name;
        std::string clearance_class;
    };

    struct ComponentLocation {
        std::string name;
        std::vector<double> coor;
        bool is_front;
        double rotation;
        bool position_fixed;
        std::map<std::string, ItemClearanceInfo> pin_infos;
        std::map<std::string, ItemClearanceInfo> keepout_infos;
        std::map<std::string, ItemClearanceInfo> via_keepout_infos;
        std::map<std::string, ItemClearanceInfo> place_keepout_infos;
    };

    std::string lib_name;
    std::vector<ComponentLocation> locations;

    explicit ComponentPlacement(std::string p_lib_name);
};

}
}
#endif // COMPONENT_PLACEMENT_H
