#ifndef SHAPE_H
#define SHAPE_H

#include "Area.h"

// Forward declarations
class ShapeBoundingDirections;
class RegularTileShape;
class Polyline;
class IntBox;
class IntOctagon;
class Simplex;
class Circle;

class Shape : public Area {
public:
    virtual double circumference() const = 0;
    virtual double area() const = 0;
    virtual FloatPoint centre_of_gravity() const = 0;
    virtual bool is_outside(const Point& p_point) const = 0;
    virtual bool contains_inside(const Point& p_point) const = 0;
    virtual bool contains_on_border(const Point& p_point) const = 0;
    virtual double distance(const FloatPoint& p_point) const = 0;
    virtual TileShape* bounding_tile() const = 0;
    virtual RegularTileShape* bounding_shape(const ShapeBoundingDirections& p_dirs) const = 0;
    virtual double border_distance(const FloatPoint& p_point) const = 0;
    virtual double smallest_radius() const = 0;
    virtual Shape* enlarge(double p_offset) const = 0;
    virtual bool intersects(const Shape& p_other) const = 0;
    virtual Polyline** cutout(const Polyline& p_polyline) const = 0;

    // Double dispatch for intersects
    virtual bool intersects(const IntBox& p_other) const = 0;
    virtual bool intersects(const IntOctagon& p_other) const = 0;
    virtual bool intersects(const Simplex& p_other) const = 0;
    virtual bool intersects(const Circle& p_other) const = 0;
};

#endif // SHAPE_H
