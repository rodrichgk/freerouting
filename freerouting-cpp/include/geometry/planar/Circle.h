#ifndef CIRCLE_H
#define CIRCLE_H

#include "ConvexShape.h"
#include "IntPoint.h"

class Circle : public ConvexShape {
public:
    const IntPoint center;
    const int radius;

    Circle(const IntPoint& p_center, int p_radius);

    // Area interface
    bool is_empty() const override;
    bool is_bounded() const override;
    int dimension() const override;
    bool is_contained_in(const IntBox& p_box) const override;
    Shape* get_border() const override;
    Shape** get_holes() const override;
    IntBox bounding_box() const override;
    IntOctagon bounding_octagon() const override;
    bool contains(const FloatPoint& p_point) const override;
    bool contains(const Point& p_point) const override;
    FloatPoint nearest_point_approx(const FloatPoint& p_from_point) const override;
    Area* turn_90_degree(int p_factor, const IntPoint& p_pole) const override;
    Area* rotate_approx(double p_angle, const FloatPoint& p_pole) const override;
    Area* translate_by(const Vector& p_vector) const override;
    Area* mirror_horizontal(const IntPoint& p_pole) const override;
    Area* mirror_vertical(const IntPoint& p_pole) const override;
    FloatPoint* corner_approx_arr() const override;
    TileShape** split_to_convex() const override;

    // Shape interface
    double circumference() const override;
    double area() const override;
    FloatPoint centre_of_gravity() const override;
    bool is_outside(const Point& p_point) const override;
    bool contains_inside(const Point& p_point) const override;
    bool contains_on_border(const Point& p_point) const override;
    double distance(const FloatPoint& p_point) const override;
    TileShape* bounding_tile() const override;
    RegularTileShape* bounding_shape(const ShapeBoundingDirections& p_dirs) const override;
    double border_distance(const FloatPoint& p_point) const override;
    double smallest_radius() const override;
    Shape* enlarge(double p_offset) const override;
    bool intersects(const Shape& p_other) const override;
    Polyline** cutout(const Polyline& p_polyline) const override;
    bool intersects(const IntBox& p_other) const override;
    bool intersects(const IntOctagon& p_other) const override;
    bool intersects(const Simplex& p_other) const override;
    bool intersects(const Circle& p_other) const override;

    // ConvexShape interface
    ConvexShape* offset(double p_distance) const override;
    ConvexShape* shrink(double p_offset) const override;
    double max_width() const override;
    double min_width() const override;
};

#endif // CIRCLE_H
