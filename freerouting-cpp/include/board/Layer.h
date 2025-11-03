#ifndef LAYER_H
#define LAYER_H

#include <string>

// Describes the structure of a board layer.
struct Layer {
    const std::string name;
    const bool is_signal;

    Layer(std::string p_name, bool p_is_signal)
        : name(std::move(p_name)), is_signal(p_is_signal) {}
};

#endif // LAYER_H
