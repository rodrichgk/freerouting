#ifndef CLEARANCE_MATRIX_H
#define CLEARANCE_MATRIX_H

#include <vector>
#include <string>

// Forward declarations
class LayerStructure;

class ClearanceMatrix {
public:
    ClearanceMatrix(int p_class_count, const LayerStructure& p_layer_structure, const std::vector<std::string>& p_name_arr);

    int get_value(int p_i, int p_j, int p_layer, bool p_add_safety_margin) const;
    int get_class_count() const;
    std::string get_name(int p_class_no) const;
    void set_value(int p_class1, int p_class2, int p_value);

private:
    class Row;
    std::vector<Row> row_;
    int class_count_;
    const LayerStructure& layer_structure_;
    std::vector<std::string> name_arr_;
};

#endif // CLEARANCE_MATRIX_H
