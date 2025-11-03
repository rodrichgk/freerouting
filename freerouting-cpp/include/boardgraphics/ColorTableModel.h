#ifndef COLOR_TABLE_MODEL_H
#define COLOR_TABLE_MODEL_H

#include <vector>
#include <string>

// Placeholder for AbstractTableModel dependency
class AbstractTableModel {};

class ColorTableModel : public AbstractTableModel {
public:
    ColorTableModel(int p_row_count, const std::string& p_locale);

protected:
    std::vector<std::vector<void*>> data_;
    std::string locale_;
};

#endif // COLOR_TABLE_MODEL_H
