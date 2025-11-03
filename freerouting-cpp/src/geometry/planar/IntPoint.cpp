#include "geometry/planar/IntPoint.h"
#include "geometry/planar/IntVector.h"
#include "geometry/planar/RationalPoint.h"
#include "geometry/planar/FloatPoint.h"
#include "geometry/planar/Line.h"
#include "geometry/planar/IntBox.h"
#include "geometry/planar/IntOctagon.h"
#include <cmath>

IntPoint::IntPoint(int p_x, int p_y) : x(p_x), y(p_y) {}

Point* IntPoint::translate_by(const Vector& p_vector) const {
    // Dummy implementation
    return nullptr;
}

Vector* IntPoint::difference_by(const Point& p_other) const {
    // Dummy implementation
    return nullptr;
}

FloatPoint IntPoint::to_float() const {
    return FloatPoint(x, y);
}

bool IntPoint::is_infinite() const {
    return false;
}

IntBox IntPoint::surrounding_box() const {
    return IntBox(*this, *this);
}

IntOctagon IntPoint::surrounding_octagon() const {
    int tmp_1 = x - y;
    int tmp_2 = x + y;
    return IntOctagon(x, y, x, y, tmp_1, tmp_1, tmp_2, tmp_2);
}

bool IntPoint::is_contained_in(const IntBox& p_box) const {
    // Dummy implementation
    return false;
}

Side IntPoint::side_of(const Line& p_line) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

Point* IntPoint::perpendicular_projection(const Line& p_line) const {
    // Dummy implementation
    return nullptr;
}

int IntPoint::compare_x(const Point& p_other) const {
    // Dummy implementation
    return 0;
}

int IntPoint::compare_y(const Point& p_other) const {
    // Dummy implementation
    return 0;
}

double IntPoint::distance_square(const IntPoint& p_to_point) const {
    double dx = p_to_point.x - this->x;
    double dy = p_to_point.y - this->y;
    return dx * dx + dy * dy;
}

double IntPoint::distance(const IntPoint& p_to_point) const {
    return std::sqrt(distance_square(p_to_point));
}

Point* IntPoint::translate_by(const IntVector& p_vector) const {
    return new IntPoint(x + p_vector.x, y + p_vector.y);
}

Point* IntPoint::translate_by(const RationalVector& p_vector) const {
    // Dummy implementation
    return nullptr;
}

Vector* IntPoint::difference_by(const IntPoint& p_other) const {
    return new IntVector(x - p_other.x, y - p_other.y);
}

Vector* IntPoint::difference_by(const RationalPoint& p_other) const {
    // Dummy implementation
    return nullptr;
}

int IntPoint::compare_x(const IntPoint& p_other) const {
    if (this->x > p_other.x) return 1;
    if (this->x < p_other.x) return -1;
    return 0;
}

int IntPoint::compare_x(const RationalPoint& p_other) const {
    // Dummy implementation
    return 0;
}

int IntPoint::compare_y(const IntPoint& p_other) const {
    if (this->y > p_other.y) return 1;
    if (this->y < p_other.y) return -1;
    return 0;
}

int IntPoint::compare_y(const RationalPoint& p_other) const {
    // Dummy implementation
    return 0;
}
