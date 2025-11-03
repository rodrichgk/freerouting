#ifndef SPECC_TRA_LAYER_STRUCTURE_H
#define SPECC_TRA_LAYER_STRUCTURE_H

#include "Layer.h"
#include <vector>

// Forward declaration
namespace app { namespace freerouting { namespace board { class LayerStructure; } } }

namespace ds {
namespace specctra {

class LayerStructure {
public:
    const std::vector<Layer*> arr;

    explicit LayerStructure(const std::vector<Layer*>& p_layer_list);
    explicit LayerStructure(const app::freerouting::board::LayerStructure& p_board_layer_structure);

    int get_no(const std::string& p_name) const;
    int signal_layer_count() const;
    bool contains_plane(const std::string& p_net_name) const;
};

}
}
#endif // SPECC_TRA_LAYER_STRUCTURE_H
