#include "boardgraphics/OtherColorTableModel.h"

OtherColorTableModel::OtherColorTableModel(const std::string& p_locale)
    : ColorTableModel(1, p_locale) {
    // Dummy implementation for color initialization
}

Color OtherColorTableModel::get_background_color() const {
    // Dummy implementation
    return Color();
}
