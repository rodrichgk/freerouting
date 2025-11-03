#include "geometry/planar/Vector.h"
#include "geometry/planar/IntVector.h"
#include "geometry/planar/Limits.h"
#include "geometry/planar/FloatPoint.h"

// Dummy implementations until dependencies are ported
Vector* Vector::get_instance(int p_x, int p_y) {
    return new IntVector(p_x, p_y);
}

bool Vector::is_multiple_of_45_degree() const {
    return is_orthogonal() || is_diagonal();
}

double Vector::length_approx() const {
    return to_float().size();
}

double Vector::cos_angle(const Vector& p_other) const {
    double result = this->scalar_product(p_other);
    result /= this->to_float().size() * p_other.to_float().size();
    return result;
}

double Vector::angle_approx(const Vector& p_other) const {
    double result = std::acos(cos_angle(p_other));
    if (this->side_of(p_other) == Side::ON_THE_LEFT) {
        result = -result;
    }
    return result;
}

double Vector::angle_approx() const {
    IntVector other(1, 0);
    return other.angle_approx(*this);
}
