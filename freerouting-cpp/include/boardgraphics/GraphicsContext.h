#ifndef GRAPHICS_CONTEXT_H
#define GRAPHICS_CONTEXT_H

#include "CoordinateTransform.h"
#include "ItemColorTableModel.h"
#include "OtherColorTableModel.h"
#include "ColorIntensityTable.h"
#include <vector>

// Forward declarations
class IntBox;
class Dimension;
class LayerStructure;

class GraphicsContext {
public:
    GraphicsContext(const IntBox& p_design_bounds, const Dimension& p_panel_bounds, const LayerStructure& p_layer_structure);

    CoordinateTransform coordinate_transform;
    ItemColorTableModel item_color_table;
    OtherColorTableModel other_color_table;
    ColorIntensityTable color_intensity_table;

private:
    std::vector<double> layer_visibility_arr_;
};

#endif // GRAPHICS_CONTEXT_H
