#ifndef AREA_H
#define AREA_H

// Forward declarations
class IntBox;
class IntOctagon;
class FloatPoint;
class Point;
class Vector;
class Shape;
class TileShape;

class Area {
public:
public:
    virtual ~Area() = default;

    virtual bool is_empty() const = 0;
    virtual bool is_bounded() const = 0;
    virtual int dimension() const = 0;
    virtual bool is_contained_in(const IntBox& p_box) const = 0;
    virtual const Shape* get_border() const = 0;
    virtual const std::vector<Shape*>& get_holes() const = 0;
    virtual IntBox bounding_box() const = 0;
    virtual IntOctagon bounding_octagon() const = 0;
    virtual bool contains(const FloatPoint& p_point) const = 0;
    virtual bool contains(const Point& p_point) const = 0;
    virtual FloatPoint nearest_point_approx(const FloatPoint& p_from_point) const = 0;
    virtual Area* turn_90_degree(int p_factor, const IntPoint& p_pole) const = 0;
    virtual Area* rotate_approx(double p_angle, const FloatPoint& p_pole) const = 0;
    virtual Area* translate_by(const Vector& p_vector) const = 0;
    virtual Area* mirror_horizontal(const IntPoint& p_pole) const = 0;
    virtual Area* mirror_vertical(const IntPoint& p_pole) const = 0;
    virtual FloatPoint* corner_approx_arr() const = 0;
    virtual TileShape** split_to_convex() const = 0;
};

#endif // AREA_H
