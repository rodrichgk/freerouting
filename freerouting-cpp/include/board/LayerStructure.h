#ifndef LAYER_STRUCTURE_H
#define LAYER_STRUCTURE_H

#include "Layer.h"
#include <vector>
#include <string>
#include <optional>

// Describes the layer structure of the board.
class LayerStructure {
public:
    std::vector<Layer> arr;

    explicit LayerStructure(std::vector<Layer> p_layer_arr)
        : arr(std::move(p_layer_arr)) {}

    // Returns the index of the layer with the name p_name in the array arr, -1, if arr contains no layer with name p_name.
    std::optional<int> get_no(const std::string& p_name) const {
        for (int i = 0; i < arr.size(); ++i) {
            if (p_name == arr[i].name) {
                return i;
            }
        }
        return std::nullopt;
    }

    // Returns the index of p_layer in the array arr, or -1, if arr does not contain p_layer.
    std::optional<int> get_no(const Layer& p_layer) const {
        for (int i = 0; i < arr.size(); ++i) {
            if (&p_layer == &arr[i]) { // Compare addresses
                return i;
            }
        }
        return std::nullopt;
    }

    // Returns the count of signal layers of this layer_structure.
    int signal_layer_count() const {
        int found_signal_layers = 0;
        for (const auto& layer : arr) {
            if (layer.is_signal) {
                ++found_signal_layers;
            }
        }
        return found_signal_layers;
    }

    // Gets the p_no-th signal layer of this layer structure.
    const Layer* get_signal_layer(int p_no) const {
        int found_signal_layers = 0;
        for (const auto& layer : arr) {
            if (layer.is_signal) {
                if (p_no == found_signal_layers) {
                    return &layer;
                }
                ++found_signal_layers;
            }
        }
        return arr.empty() ? nullptr : &arr.back();
    }

    // Returns the count of signal layers with a smaller number than p_layer
    std::optional<int> get_signal_layer_no(const Layer& p_layer) const {
        int found_signal_layers = 0;
        for (const auto& layer : arr) {
            if (&layer == &p_layer) {
                return found_signal_layers;
            }
            if (layer.is_signal) {
                ++found_signal_layers;
            }
        }
        return std::nullopt;
    }

    // Gets the layer number of the p_signal_layer_no-th signal layer in this layer structure
    std::optional<int> get_layer_no(int p_signal_layer_no) const {
        const Layer* curr_signal_layer = get_signal_layer(p_signal_layer_no);
        if (curr_signal_layer) {
            return get_no(*curr_signal_layer);
        }
        return std::nullopt;
    }
};

#endif // LAYER_STRUCTURE_H
