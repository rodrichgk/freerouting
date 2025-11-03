#include "geometry/planar/PolylineShape.h"
#include "geometry/planar/Point.h"
#include "geometry/planar/FloatPoint.h"

FloatPoint PolylineShape::corner_approx(int p_no) const {
    return corner(p_no)->to_float();
}

FloatPoint* PolylineShape::corner_approx_arr() const {
    int count = border_line_count();
    FloatPoint* result = new FloatPoint[count];
    for (int i = 0; i < count; ++i) {
        result[i] = corner_approx(i);
    }
    return result;
}

double PolylineShape::circumference() const {
    // Dummy implementation
    return 0.0;
}

FloatPoint PolylineShape::centre_of_gravity() const {
    // Dummy implementation
    return FloatPoint(0, 0);
}
