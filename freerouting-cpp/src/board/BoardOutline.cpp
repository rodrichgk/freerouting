#include "board/BoardOutline.h"
#include "geometry/planar/PolylineShape.h"

BoardOutline::BoardOutline(const std::vector<app::freerouting::geometry::planar::PolylineShape*>& p_shapes, int p_clearance_class_no, int p_id_no, BasicBoard* p_board)
    : Item({}, p_clearance_class_no, p_id_no, 0, FixedState::SYSTEM_FIXED, p_board), shapes_(p_shapes) {}

int BoardOutline::shape_count() const {
    return shapes_.size();
}

const app::freerouting::geometry::planar::PolylineShape* BoardOutline::get_shape(int p_index) const {
    if (p_index < 0 || p_index >= shapes_.size()) {
        return nullptr;
    }
    return shapes_[p_index];
}
