#include "geometry/planar/Point.h"
#include "geometry/planar/Vector.h"
#include "geometry/planar/Line.h"
#include "geometry/planar/Direction.h"
#include "geometry/planar/IntPoint.h"
#include "geometry/planar/Limits.h"

// Dummy implementations until dependencies are ported
Point* Point::get_instance(int p_x, int p_y) {
    if (std::abs(p_x) > Limits::CRIT_INT || std::abs(p_y) > Limits::CRIT_INT) {
        // Return RationalPoint later
        return new IntPoint(p_x, p_y);
    }
    return new IntPoint(p_x, p_y);
}

Side Point::side_of(const Point& p_1, const Point& p_2) const {
    Vector* v1 = this->difference_by(p_1);
    Vector* v2 = p_2.difference_by(p_1);
    Side result = v1->side_of(*v2);
    delete v1;
    delete v2;
    return result;
}

Direction* Point::perpendicular_direction(const Line& p_line) const {
    // Dummy implementation
    return nullptr;
}

int Point::compare_x_y(const Point& p_other) const {
    int result = compare_x(p_other);
    if (result == 0) {
        result = compare_y(p_other);
    }
    return result;
}

Point* Point::turn_90_degree(int p_factor, const Point& p_pole) const {
    Vector* v = this->difference_by(p_pole);
    Vector* turned_v = v->turn_90_degree(p_factor);
    Point* result = p_pole.translate_by(*turned_v);
    delete v;
    delete turned_v;
    return result;
}

Point* Point::mirror_vertical(const Point& p_pole) const {
    Vector* v = this->difference_by(p_pole);
    Vector* mirrored_v = v->mirror_at_y_axis();
    Point* result = p_pole.translate_by(*mirrored_v);
    delete v;
    delete mirrored_v;
    return result;
}

Point* Point::mirror_horizontal(const Point& p_pole) const {
    Vector* v = this->difference_by(p_pole);
    Vector* mirrored_v = v->mirror_at_x_axis();
    Point* result = p_pole.translate_by(*mirrored_v);
    delete v;
    delete mirrored_v;
    return result;
}
