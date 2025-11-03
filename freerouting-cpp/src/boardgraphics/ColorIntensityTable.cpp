#include "boardgraphics/ColorIntensityTable.h"

ColorIntensityTable::ColorIntensityTable() {
    arr_.resize(static_cast<int>(ObjectNames::LENGTH_MATCHING_AREAS) + 1);
    arr_[static_cast<int>(ObjectNames::TRACES)] = 1.0;
    arr_[static_cast<int>(ObjectNames::VIAS)] = 1.0;
    arr_[static_cast<int>(ObjectNames::PINS)] = 0.8;
    arr_[static_cast<int>(ObjectNames::CONDUCTION_AREAS)] = 0.2;
    arr_[static_cast<int>(ObjectNames::KEEPOUTS)] = 0.2;
    arr_[static_cast<int>(ObjectNames::VIA_KEEPOUTS)] = 0.2;
    arr_[static_cast<int>(ObjectNames::PLACE_KEEPOUTS)] = 0.2;
    arr_[static_cast<int>(ObjectNames::COMPONENT_OUTLINES)] = 1.0;
    arr_[static_cast<int>(ObjectNames::HILIGHT)] = 0.8;
    arr_[static_cast<int>(ObjectNames::INCOMPLETES)] = 1.0;
    arr_[static_cast<int>(ObjectNames::LENGTH_MATCHING_AREAS)] = 0.1;
}

ColorIntensityTable::ColorIntensityTable(const ColorIntensityTable& p_other) : arr_(p_other.arr_) {}

double ColorIntensityTable::get_value(int p_no) const {
    if (p_no < 0 || p_no >= arr_.size()) {
        return 0;
    }
    return arr_[p_no];
}

void ColorIntensityTable::set_value(int p_no, double p_value) {
    if (p_no >= 0 && p_no < arr_.size()) {
        arr_[p_no] = p_value;
    }
}
