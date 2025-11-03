#include "geometry/planar/IntVector.h"
#include "geometry/planar/RationalVector.h"
#include "geometry/planar/IntPoint.h"
#include "geometry/planar/FloatPoint.h"

IntVector::IntVector(int p_x, int p_y) : x(p_x), y(p_y) {}

bool IntVector::is_zero() const { return x == 0 && y == 0; }

Vector* IntVector::negate() const { return new IntVector(-x, -y); }

Vector* IntVector::add(const Vector& p_other) const { return p_other.add(*this); }

Side IntVector::side_of(const Vector& p_other) const {
    Side tmp = p_other.side_of(*this);
    if (tmp == Side::ON_THE_LEFT) return Side::ON_THE_RIGHT;
    if (tmp == Side::ON_THE_RIGHT) return Side::ON_THE_LEFT;
    return Side::COLLINEAR;
}

bool IntVector::is_orthogonal() const { return x == 0 || y == 0; }

bool IntVector::is_diagonal() const { return std::abs(x) == std::abs(y); }

Signum IntVector::projection(const Vector& p_other) const { return p_other.projection(*this); }

double IntVector::scalar_product(const Vector& p_other) const { return p_other.scalar_product(*this); }

FloatPoint IntVector::to_float() const { return FloatPoint(x, y); }

Vector* IntVector::turn_90_degree(int p_factor) const {
    // Dummy implementation
    return new IntVector(x, y);
}

Vector* IntVector::mirror_at_x_axis() const { return new IntVector(x, -y); }

Vector* IntVector::mirror_at_y_axis() const { return new IntVector(-x, y); }

Vector* IntVector::change_length_approx(double p_length) const {
    // Dummy implementation
    return new IntVector(x, y);
}

Direction* IntVector::to_normalized_direction() const {
    // Dummy implementation
    return nullptr;
}

Vector* IntVector::add(const IntVector& p_other) const { return new IntVector(x + p_other.x, y + p_other.y); }

Vector* IntVector::add(const RationalVector& p_other) const { return p_other.add(*this); }

Point* IntVector::add_to(const IntPoint& p_point) const { return new IntPoint(p_point.x + x, p_point.y + y); }

Point* IntVector::add_to(const RationalPoint& p_point) const { 
    //return p_point.translate_by(*this); 
    return nullptr; // Placeholder
}

Side IntVector::side_of(const IntVector& p_other) const {
    double det = (double)p_other.x * y - (double)p_other.y * x;
    if (det > 0) return Side::ON_THE_LEFT;
    if (det < 0) return Side::ON_THE_RIGHT;
    return Side::COLLINEAR;
}

Side IntVector::side_of(const RationalVector& p_other) const {
    Side tmp = p_other.side_of(*this);
    if (tmp == Side::ON_THE_LEFT) return Side::ON_THE_RIGHT;
    if (tmp == Side::ON_THE_RIGHT) return Side::ON_THE_LEFT;
    return Side::COLLINEAR;
}

Signum IntVector::projection(const IntVector& p_other) const {
    double tmp = (double)x * p_other.x + (double)y * p_other.y;
    if (tmp > 0) return Signum::POSITIVE;
    if (tmp < 0) return Signum::NEGATIVE;
    return Signum::ZERO;
}

Signum IntVector::projection(const RationalVector& p_other) const { return p_other.projection(*this); }

double IntVector::scalar_product(const IntVector& p_other) const { return (double)x * p_other.x + (double)y * p_other.y; }

double IntVector::scalar_product(const RationalVector& p_other) const { return p_other.scalar_product(*this); }
