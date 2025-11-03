#include "geometry/planar/FloatPoint.h"
#include "geometry/planar/IntPoint.h"
#include <cmath>

FloatPoint::FloatPoint(double p_x, double p_y) : x(p_x), y(p_y) {}

FloatPoint::FloatPoint(const IntPoint& p_pt) : x(p_pt.x), y(p_pt.y) {}

double FloatPoint::size() const {
    return std::sqrt(x * x + y * y);
}

IntPoint FloatPoint::round() const {
    return IntPoint(static_cast<int>(std::round(x)), static_cast<int>(std::round(y)));
}
