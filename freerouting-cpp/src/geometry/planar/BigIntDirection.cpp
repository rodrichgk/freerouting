#include "geometry/planar/BigIntDirection.h"
#include "geometry/planar/IntDirection.h"
#include "geometry/planar/RationalVector.h"

BigIntDirection::BigIntDirection(const BigInteger& p_x, const BigInteger& p_y) : x(p_x), y(p_y) {}

BigIntDirection::BigIntDirection(const IntDirection& p_dir)
    : x(BigInteger::valueOf(p_dir.x)), y(BigInteger::valueOf(p_dir.y)) {}

Vector* BigIntDirection::get_vector() const { return new RationalVector(x, y, BigInteger::ONE); }

bool BigIntDirection::is_orthogonal() const { return x.signum() == 0 || y.signum() == 0; }

bool BigIntDirection::is_diagonal() const { 
    //return x.abs().equals(y.abs()); 
    return false; // Placeholder
}

Direction* BigIntDirection::turn_45_degree(int p_factor) const {
    // Dummy implementation
    return new BigIntDirection(x, y);
}

Direction* BigIntDirection::opposite() const { return new BigIntDirection(x.negate(), y.negate()); }

int BigIntDirection::compareTo(const Direction& p_other_direction) const {
    //return -p_other_direction.compareTo(*this);
    return 0; // Placeholder
}

int BigIntDirection::compareTo(const IntDirection& p_other) const {
    BigIntDirection other(p_other);
    return compareTo(other);
}

int BigIntDirection::compareTo(const BigIntDirection& p_other) const {
    // Dummy implementation
    return 0;
}
