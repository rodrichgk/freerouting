#include "geometry/planar/RationalVector.h"
#include "geometry/planar/IntVector.h"

RationalVector::RationalVector(const BigInteger& p_x, const BigInteger& p_y, const BigInteger& p_z)
    : x(p_x), y(p_y), z(p_z) {}

RationalVector::RationalVector(const IntVector& p_vector)
    : x(BigInteger::valueOf(p_vector.x)), y(BigInteger::valueOf(p_vector.y)), z(BigInteger::ONE) {}

bool RationalVector::is_zero() const { return x.signum() == 0 && y.signum() == 0; }

Vector* RationalVector::negate() const { return new RationalVector(x.negate(), y.negate(), z); }

Vector* RationalVector::add(const Vector& p_other) const { return p_other.add(*this); }

Side RationalVector::side_of(const Vector& p_other) const {
    Side tmp = p_other.side_of(*this);
    if (tmp == Side::ON_THE_LEFT) return Side::ON_THE_RIGHT;
    if (tmp == Side::ON_THE_RIGHT) return Side::ON_THE_LEFT;
    return Side::COLLINEAR;
}

bool RationalVector::is_orthogonal() const { return x.signum() == 0 || y.signum() == 0; }

bool RationalVector::is_diagonal() const { 
    //return x.abs().equals(y.abs()); 
    return false; // Placeholder
}

Signum RationalVector::projection(const Vector& p_other) const { return p_other.projection(*this); }

double RationalVector::scalar_product(const Vector& p_other) const { return p_other.scalar_product(*this); }

FloatPoint RationalVector::to_float() const {
    // Dummy implementation
    return FloatPoint(0, 0);
}

Vector* RationalVector::turn_90_degree(int p_factor) const {
    // Dummy implementation
    return new RationalVector(x, y, z);
}

Vector* RationalVector::mirror_at_x_axis() const { return new RationalVector(x, y.negate(), z); }

Vector* RationalVector::mirror_at_y_axis() const { return new RationalVector(x.negate(), y, z); }

Vector* RationalVector::change_length_approx(double p_length) const {
    // Dummy implementation
    return new RationalVector(x, y, z);
}

Direction* RationalVector::to_normalized_direction() const {
    // Dummy implementation
    return nullptr;
}

Vector* RationalVector::add(const IntVector& p_other) const {
    RationalVector other(p_other);
    return add(other);
}

Vector* RationalVector::add(const RationalVector& p_other) const {
    // Dummy implementation
    return new RationalVector(x, y, z);
}

Point* RationalVector::add_to(const IntPoint& p_point) const {
    // Dummy implementation
    return nullptr;
}

Point* RationalVector::add_to(const RationalPoint& p_point) const {
    // Dummy implementation
    return nullptr;
}

Side RationalVector::side_of(const IntVector& p_other) const {
    RationalVector other(p_other);
    return side_of(other);
}

Side RationalVector::side_of(const RationalVector& p_other) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

Signum RationalVector::projection(const IntVector& p_other) const {
    RationalVector other(p_other);
    return projection(other);
}

Signum RationalVector::projection(const RationalVector& p_other) const {
    // Dummy implementation
    return Signum::ZERO;
}

double RationalVector::scalar_product(const IntVector& p_other) const {
    RationalVector other(p_other);
    return scalar_product(other);
}

double RationalVector::scalar_product(const RationalVector& p_other) const {
    // Dummy implementation
    return 0.0;
}
