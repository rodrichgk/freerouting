#include "rules/ClearanceMatrix.h"

ClearanceMatrix::ClearanceMatrix(int p_class_count, const LayerStructure& p_layer_structure, const std::vector<std::string>& p_name_arr)
    : class_count_(p_class_count), layer_structure_(p_layer_structure), name_arr_(p_name_arr) {
    // Dummy implementation
}

int ClearanceMatrix::get_value(int p_i, int p_j, int p_layer, bool p_add_safety_margin) const {
    // Dummy implementation
    return 0;
}

int ClearanceMatrix::get_class_count() const {
    // Dummy implementation
    return class_count_;
}

std::string ClearanceMatrix::get_name(int p_class_no) const {
    if (p_class_no < 0 || p_class_no >= name_arr_.size()) {
        return "";
    }
    return name_arr_[p_class_no];
}

void ClearanceMatrix::set_value(int p_class1, int p_class2, int p_value) {
    // Dummy implementation. A real implementation would set the value in the matrix.
}
