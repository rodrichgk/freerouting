#ifndef CLEARANCE_VIOLATION_H
#define CLEARANCE_VIOLATION_H

// Forward declarations
class Item;
class ConvexShape;

class ClearanceViolation {
public:
    Item* const first_item;
    Item* const second_item;
    ConvexShape* const shape;
    const int layer;
    const double expected_clearance;
    const double actual_clearance;

    ClearanceViolation(Item* p_first_item, Item* p_second_item, ConvexShape* p_shape, int p_layer, double p_expected_clearance, double p_actual_clearance);
};

#endif // CLEARANCE_VIOLATION_H
