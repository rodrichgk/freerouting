#ifndef VIA_COST_H
#define VIA_COST_H

#include <vector>

// Array of via costs from one layer to the other layers
struct ViaCost {
    std::vector<int> to_layer;

    explicit ViaCost(int p_layer_count) : to_layer(p_layer_count) {}
};

#endif // VIA_COST_H
