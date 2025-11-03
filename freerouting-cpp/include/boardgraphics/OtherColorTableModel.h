#ifndef OTHER_COLOR_TABLE_MODEL_H
#define OTHER_COLOR_TABLE_MODEL_H

#include "ColorTableModel.h"
#include "../awt/Color.h"

class OtherColorTableModel : public ColorTableModel {
public:
    explicit OtherColorTableModel(const std::string& p_locale);

    Color get_background_color() const;
    // Add other color getters
};

#endif // OTHER_COLOR_TABLE_MODEL_H
