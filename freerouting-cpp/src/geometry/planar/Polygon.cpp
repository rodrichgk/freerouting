#include "geometry/planar/Polygon.h"
#include "geometry/planar/Point.h"

Polygon::Polygon(const std::vector<Point*>& p_point_arr) {
    // Dummy implementation for cleaning up points
    corners_ = p_point_arr;
}

std::vector<Point*> Polygon::corner_array() const {
    return corners_;
}

Polygon* Polygon::revert_corners() const {
    // Dummy implementation
    return new Polygon(corners_);
}

int Polygon::winding_number_after_closing() const {
    // Dummy implementation
    return 0;
}
