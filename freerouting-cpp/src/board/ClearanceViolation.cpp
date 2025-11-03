#include "board/ClearanceViolation.h"

ClearanceViolation::ClearanceViolation(Item* p_first_item, Item* p_second_item, ConvexShape* p_shape, int p_layer, double p_expected_clearance, double p_actual_clearance)
    : first_item(p_first_item), second_item(p_second_item), shape(p_shape), layer(p_layer), expected_clearance(p_expected_clearance), actual_clearance(p_actual_clearance) {}
