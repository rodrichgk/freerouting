#include "designforms/specctra/LayerStructure.h"
#include "board/LayerStructure.h"

namespace ds {
namespace specctra {

LayerStructure::LayerStructure(const std::vector<Layer*>& p_layer_list) : arr(p_layer_list) {}

LayerStructure::LayerStructure(const app::freerouting::board::LayerStructure& p_board_layer_structure) {
    // Dummy implementation
}

int LayerStructure::get_no(const std::string& p_name) const {
    // Dummy implementation
    return -1;
}

int LayerStructure::signal_layer_count() const {
    // Dummy implementation
    return 0;
}

bool LayerStructure::contains_plane(const std::string& p_net_name) const {
    // Dummy implementation
    return false;
}

}
}
