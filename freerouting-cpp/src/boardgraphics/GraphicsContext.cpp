#include "boardgraphics/GraphicsContext.h"
#include "board/LayerStructure.h"

GraphicsContext::GraphicsContext(const IntBox& p_design_bounds, const Dimension& p_panel_bounds, const LayerStructure& p_layer_structure)
    : coordinate_transform(p_design_bounds, p_panel_bounds) {
    layer_visibility_arr_.resize(p_layer_structure.arr.size());
    for (size_t i = 0; i < layer_visibility_arr_.size(); ++i) {
        if (p_layer_structure.arr[i].is_signal) {
            layer_visibility_arr_[i] = 1.0;
        } else {
            layer_visibility_arr_[i] = 0.25;
        }
    }
}
