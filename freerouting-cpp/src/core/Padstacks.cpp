#include "core/Padstacks.h"
#include "core/Padstack.h"
#include "board/LayerStructure.h"

Padstacks::Padstacks(const LayerStructure* p_layer_structure) : board_layer_structure(p_layer_structure) {}

Padstack* Padstacks::get(const std::string& p_name) const {
    for (const auto& padstack : padstack_arr) {
        if (padstack && strcasecmp(padstack->name.c_str(), p_name.c_str()) == 0) {
            return padstack.get();
        }
    }
    return nullptr;
}

int Padstacks::count() const {
    return padstack_arr.size();
}

Padstack* Padstacks::get(int p_padstack_no) const {
    if (p_padstack_no <= 0 || p_padstack_no > padstack_arr.size()) {
        return nullptr;
    }
    return padstack_arr[p_padstack_no - 1].get();
}

Padstack* Padstacks::add(const std::string& p_name, const std::vector<std::unique_ptr<app::freerouting::geometry::planar::ConvexShape>>& p_shapes, bool p_drill_allowed, bool p_placed_absolute) {
    // Dummy implementation
    return nullptr;
}
