#ifndef POLYGON_H
#define POLYGON_H

#include <vector>

// Forward declarations
class Point;

class Polygon {
public:
    explicit Polygon(const std::vector<Point*>& p_point_arr);

    std::vector<Point*> corner_array() const;
    Polygon* revert_corners() const;
    int winding_number_after_closing() const;

private:
    std::vector<Point*> corners_;
};

#endif // POLYGON_H
