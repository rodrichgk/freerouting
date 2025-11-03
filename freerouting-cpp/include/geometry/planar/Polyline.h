#ifndef POLYLINE_H
#define POLYLINE_H

#include <vector>

// Forward declarations
class Line;
class Point;
class Polygon;
class FloatPoint;
class IntBox;

class Polyline {
public:
    const std::vector<Line*> arr;

    explicit Polyline(const std::vector<Line*>& p_line_arr);
    explicit Polyline(const Polygon& p_polygon);

    int corner_count() const;
    bool is_empty() const;
    Point* corner(int p_no) const;
    FloatPoint corner_approx(int p_no) const;
    Point* first_corner() const;
    const Point* last_corner() const;
    const std::vector<Point>& get_corner_arr() const { return corner_arr_; }
    double length_approx() const;

private:
    mutable std::vector<Point*> precalculated_corners;
    mutable std::vector<FloatPoint> precalculated_float_corners;
    std::vector<Point> corner_arr_; // Added this line
};

#endif // POLYLINE_H
