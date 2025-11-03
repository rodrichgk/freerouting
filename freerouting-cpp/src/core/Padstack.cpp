#include "core/Padstack.h"
#include <algorithm>

Padstack::Padstack(std::string p_name, int p_no, std::vector<std::unique_ptr<ConvexShape>> p_shapes, bool p_is_drillable, bool p_placed_absolute, Padstacks* p_padstack_list)
    : name(std::move(p_name)), no(p_no), attach_allowed(p_is_drillable), placed_absolute(p_placed_absolute), shapes(std::move(p_shapes)), padstack_list(p_padstack_list) {}

const ConvexShape* Padstack::get_shape(int p_layer) const {
    if (p_layer < 0 || p_layer >= shapes.size()) {
        return nullptr;
    }
    return shapes[p_layer].get();
}

int Padstack::from_layer() const {
    for (int i = 0; i < shapes.size(); ++i) {
        if (shapes[i]) {
            return i;
        }
    }
    return shapes.size();
}

int Padstack::to_layer() const {
    for (int i = shapes.size() - 1; i >= 0; --i) {
        if (shapes[i]) {
            return i;
        }
    }
    return -1;
}

int Padstack::board_layer_count() const {
    return shapes.size();
}

std::vector<Direction> Padstack::get_trace_exit_directions(int p_layer, double p_factor) const {
    // Placeholder implementation
    return {};
}
