#include "geometry/planar/RationalPoint.h"
#include "geometry/planar/IntPoint.h"

RationalPoint::RationalPoint(const BigInteger& p_x, const BigInteger& p_y, const BigInteger& p_z)
    : x(p_x), y(p_y), z(p_z) {}

RationalPoint::RationalPoint(const IntPoint& p_point)
    : x(BigInteger::valueOf(p_point.x)), y(BigInteger::valueOf(p_point.y)), z(BigInteger::ONE) {}

Point* RationalPoint::translate_by(const Vector& p_vector) const {
    // Dummy implementation
    return nullptr;
}

Vector* RationalPoint::difference_by(const Point& p_other) const {
    // Dummy implementation
    return nullptr;
}

FloatPoint RationalPoint::to_float() const {
    // Dummy implementation
    return FloatPoint(0,0);
}

bool RationalPoint::is_infinite() const { return z.signum() == 0; }

IntBox RationalPoint::surrounding_box() const {
    // Dummy implementation
    return IntBox(IntPoint(0,0), IntPoint(0,0));
}

IntOctagon RationalPoint::surrounding_octagon() const {
    // Dummy implementation
    return IntOctagon(0,0,0,0,0,0,0,0);
}

bool RationalPoint::is_contained_in(const IntBox& p_box) const {
    // Dummy implementation
    return false;
}

Side RationalPoint::side_of(const Line& p_line) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

Point* RationalPoint::perpendicular_projection(const Line& p_line) const {
    // Dummy implementation
    return nullptr;
}

int RationalPoint::compare_x(const Point& p_other) const {
    // Dummy implementation
    return 0;
}

int RationalPoint::compare_y(const Point& p_other) const {
    // Dummy implementation
    return 0;
}

Point* RationalPoint::translate_by(const IntVector& p_vector) const {
    // Dummy implementation
    return nullptr;
}

Point* RationalPoint::translate_by(const RationalVector& p_vector) const {
    // Dummy implementation
    return nullptr;
}

Vector* RationalPoint::difference_by(const IntPoint& p_other) const {
    // Dummy implementation
    return nullptr;
}

Vector* RationalPoint::difference_by(const RationalPoint& p_other) const {
    // Dummy implementation
    return nullptr;
}

int RationalPoint::compare_x(const IntPoint& p_other) const {
    // Dummy implementation
    return 0;
}

int RationalPoint::compare_x(const RationalPoint& p_other) const {
    // Dummy implementation
    return 0;
}

int RationalPoint::compare_y(const IntPoint& p_other) const {
    // Dummy implementation
    return 0;
}

int RationalPoint::compare_y(const RationalPoint& p_other) const {
    // Dummy implementation
    return 0;
}
