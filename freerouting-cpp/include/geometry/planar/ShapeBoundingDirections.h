#ifndef SHAPE_BOUNDING_DIRECTIONS_H
#define SHAPE_BOUNDING_DIRECTIONS_H

// Forward declarations
class RegularTileShape;
class ConvexShape;
class IntBox;
class IntOctagon;
class Simplex;
class Circle;
class PolygonShape;

class ShapeBoundingDirections {
public:
    virtual ~ShapeBoundingDirections() = default;

    virtual int count() const = 0;
    virtual RegularTileShape* bounds(const ConvexShape& p_shape) const = 0;
    virtual RegularTileShape* bounds(const IntBox& p_box) const = 0;
    virtual RegularTileShape* bounds(const IntOctagon& p_oct) const = 0;
    virtual RegularTileShape* bounds(const Simplex& p_simplex) const = 0;
    virtual RegularTileShape* bounds(const Circle& p_circle) const = 0;
    virtual RegularTileShape* bounds(const PolygonShape& p_polygon) const = 0;
};

#endif // SHAPE_BOUNDING_DIRECTIONS_H
