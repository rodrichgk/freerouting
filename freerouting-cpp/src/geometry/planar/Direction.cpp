#include "geometry/planar/Direction.h"
#include "geometry/planar/Vector.h"
#include "geometry/planar/Point.h"
#include "geometry/planar/IntDirection.h"

// Initialization of static members will be done in a separate file or a more appropriate place.

Direction* Direction::get_instance(Vector* p_vector) {
    return p_vector->to_normalized_direction();
}

Direction* Direction::get_instance(Point* p_from, Point* p_to) {
    if (p_from->compare_x_y(*p_to) == 0) {
        return nullptr;
    }
    Vector* v = p_to->difference_by(*p_from);
    Direction* result = get_instance(v);
    delete v;
    return result;
}

Direction* Direction::get_instance_approx(double p_angle) {
    // Dummy implementation
    return nullptr;
}

bool Direction::is_multiple_of_45_degree() const {
    return is_orthogonal() || is_diagonal();
}

bool Direction::equals(const Direction& p_other) const {
    // Dummy implementation
    return false;
}

Side Direction::side_of(const Direction& p_other) const {
    return get_vector()->side_of(*p_other.get_vector());
}

Signum Direction::projection(const Direction& p_other) const {
    return get_vector()->projection(*p_other.get_vector());
}

Direction* Direction::middle_approx(const Direction& p_other) const {
    // Dummy implementation
    return nullptr;
}

double Direction::angle_approx() const {
    return get_vector()->angle_approx();
}
