#ifndef POINT_H
#define POINT_H

#include "Side.h"

// Forward declarations
class Vector;
class IntVector;
class RationalVector;
class FloatPoint;
class IntPoint;
class RationalPoint;
class IntBox;
class IntOctagon;
class Line;
class Direction;

class Point {
public:
    virtual ~Point() = default;

    static Point* get_instance(int p_x, int p_y);
    // BigInteger version will be handled later

    virtual Point* translate_by(const Vector& p_vector) const = 0;
    virtual Vector* difference_by(const Point& p_other) const = 0;
    virtual FloatPoint to_float() const = 0;
    virtual bool is_infinite() const = 0;
    virtual IntBox surrounding_box() const = 0;
    virtual IntOctagon surrounding_octagon() const = 0;
    virtual bool is_contained_in(const IntBox& p_box) const = 0;
    virtual Side side_of(const Line& p_line) const = 0;
    virtual Point* perpendicular_projection(const Line& p_line) const = 0;
    virtual int compare_x(const Point& p_other) const = 0;
    virtual int compare_y(const Point& p_other) const = 0;

    // Concrete methods
    Side side_of(const Point& p_1, const Point& p_2) const;
    Direction* perpendicular_direction(const Line& p_line) const;
    int compare_x_y(const Point& p_other) const;
    Point* turn_90_degree(int p_factor, const Point& p_pole) const;
    Point* mirror_vertical(const Point& p_pole) const;
    Point* mirror_horizontal(const Point& p_pole) const;

protected:
    // Double dispatch helpers
    virtual Point* translate_by(const IntVector& p_vector) const = 0;
    virtual Point* translate_by(const RationalVector& p_vector) const = 0;
    virtual Vector* difference_by(const IntPoint& p_other) const = 0;
    virtual Vector* difference_by(const RationalPoint& p_other) const = 0;
    virtual int compare_x(const IntPoint& p_other) const = 0;
    virtual int compare_x(const RationalPoint& p_other) const = 0;
    virtual int compare_y(const IntPoint& p_other) const = 0;
    virtual int compare_y(const RationalPoint& p_other) const = 0;
};


#endif // POINT_H
