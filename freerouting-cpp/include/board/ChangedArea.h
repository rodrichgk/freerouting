#ifndef CHANGED_AREA_H
#define CHANGED_AREA_H

#include "../geometry/planar/IntBox.h"

// Placeholder for ChangedArea class
class ChangedArea {
public:
    ChangedArea(int p_layer_count) {}
    IntBox surrounding_box() const { return IntBox::EMPTY; } // Dummy
};

#endif // CHANGED_AREA_H
