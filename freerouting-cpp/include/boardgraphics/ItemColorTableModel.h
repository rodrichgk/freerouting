#ifndef ITEM_COLOR_TABLE_MODEL_H
#define ITEM_COLOR_TABLE_MODEL_H

#include "ColorTableModel.h"
#include "../awt/Color.h"

// Forward declarations
class LayerStructure;

class ItemColorTableModel : public ColorTableModel {
public:
    ItemColorTableModel(const LayerStructure& p_layer_structure, const std::string& p_locale);

    std::vector<Color> get_trace_colors(bool p_fixed);
    // Add other color getters

private:
    void precalculate_item_colors();

    bool item_colors_precalculated_ = false;
    std::vector<std::vector<Color>> precalculated_item_colors_;
};

#endif // ITEM_COLOR_TABLE_MODEL_H
