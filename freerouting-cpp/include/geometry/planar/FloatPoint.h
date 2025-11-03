#ifndef FLOAT_POINT_H
#define FLOAT_POINT_H

// Forward declarations
class IntPoint;

class FloatPoint {
public:
    const double x;
    const double y;

    FloatPoint(double p_x, double p_y);
    FloatPoint(const IntPoint& p_pt);

    double size() const;
    IntPoint round() const;
    // Other methods will be added as needed
};

#endif // FLOAT_POINT_H
