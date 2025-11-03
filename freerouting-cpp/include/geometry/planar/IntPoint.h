#ifndef INT_POINT_H
#define INT_POINT_H

#include "Point.h"

// Forward declarations
class IntBox;
class IntOctagon;
class Line;
class FloatPoint;
class RationalPoint;
class IntVector;
class RationalVector;

class IntPoint : public Point {
public:
    const int x;
    const int y;

    IntPoint(int p_x, int p_y);

    // Point interface implementation
    Point* translate_by(const Vector& p_vector) const override;
    Vector* difference_by(const Point& p_other) const override;
    FloatPoint to_float() const override;
    bool is_infinite() const override;
    IntBox surrounding_box() const override;
    IntOctagon surrounding_octagon() const override;
    bool is_contained_in(const IntBox& p_box) const override;
    Side side_of(const Line& p_line) const override;
    Point* perpendicular_projection(const Line& p_line) const override;
    int compare_x(const Point& p_other) const override;
    int compare_y(const Point& p_other) const override;

    // IntPoint specific methods
    double distance_square(const IntPoint& p_to_point) const;
    double distance(const IntPoint& p_to_point) const;

protected:
    Point* translate_by(const IntVector& p_vector) const override;
    Point* translate_by(const RationalVector& p_vector) const override;
    Vector* difference_by(const IntPoint& p_other) const override;
    Vector* difference_by(const RationalPoint& p_other) const override;
    int compare_x(const IntPoint& p_other) const override;
    int compare_x(const RationalPoint& p_other) const override;
    int compare_y(const IntPoint& p_other) const override;
    int compare_y(const RationalPoint& p_other) const override;
};

#endif // INT_POINT_H
