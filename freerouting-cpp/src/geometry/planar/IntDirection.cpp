#include "geometry/planar/IntDirection.h"
#include "geometry/planar/IntVector.h"
#include "geometry/planar/BigIntDirection.h"

IntDirection::IntDirection(int p_x, int p_y) : x(p_x), y(p_y) {}

Vector* IntDirection::get_vector() const { return new IntVector(x, y); }

bool IntDirection::is_orthogonal() const { return x == 0 || y == 0; }

bool IntDirection::is_diagonal() const { return std::abs(x) == std::abs(y); }

Direction* IntDirection::turn_45_degree(int p_factor) const {
    // Dummy implementation
    return new IntDirection(x, y);
}

Direction* IntDirection::opposite() const { return new IntDirection(-x, -y); }

int IntDirection::compareTo(const Direction& p_other_direction) const {
    //return -p_other_direction.compareTo(*this);
    return 0; // Placeholder
}

int IntDirection::compareTo(const IntDirection& p_other) const {
    // Dummy implementation
    return 0;
}

int IntDirection::compareTo(const BigIntDirection& p_other) const {
    //return -(p_other.compareTo(*this));
    return 0; // Placeholder
}
