#ifndef POINT2D_H
#define POINT2D_H

// Placeholder for java.awt.geom.Point2D
struct Point2D {
    double x = 0.0;
    double y = 0.0;
    Point2D() = default;
    Point2D(double p_x, double p_y) : x(p_x), y(p_y) {}
    double getX() const { return x; }
    double getY() const { return y; }
};

#endif // POINT2D_H
