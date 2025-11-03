#include "geometry/planar/Circle.h"
#include "geometry/planar/IntBox.h"
#include "geometry/planar/IntOctagon.h"
#include "geometry/planar/FloatPoint.h"
#include <cmath>

Circle::Circle(const IntPoint& p_center, int p_radius) : center(p_center), radius(p_radius < 0 ? -p_radius : p_radius) {}

bool Circle::is_empty() const { return false; }
bool Circle::is_bounded() const { return true; }
int Circle::dimension() const { return radius == 0 ? 0 : 2; }
double Circle::circumference() const { return 2.0 * M_PI * radius; }
double Circle::area() const { return M_PI * radius * radius; }
FloatPoint Circle::centre_of_gravity() const { return center.to_float(); }

// Dummy implementations for the rest of the interface methods
bool Circle::is_contained_in(const IntBox& p_box) const { return false; }
Shape* Circle::get_border() const { return nullptr; }
Shape** Circle::get_holes() const { return nullptr; }
IntBox Circle::bounding_box() const { return IntBox(center.x - radius, center.y - radius, center.x + radius, center.y + radius); }
IntOctagon Circle::bounding_octagon() const { return IntOctagon(0,0,0,0,0,0,0,0); } // Placeholder
bool Circle::contains(const FloatPoint& p_point) const { return false; }
bool Circle::contains(const Point& p_point) const { return false; }
FloatPoint Circle::nearest_point_approx(const FloatPoint& p_from_point) const { return FloatPoint(0,0); }
Area* Circle::turn_90_degree(int p_factor, const IntPoint& p_pole) const { return nullptr; }
Area* Circle::rotate_approx(double p_angle, const FloatPoint& p_pole) const { return nullptr; }
Area* Circle::translate_by(const Vector& p_vector) const { return nullptr; }
Area* Circle::mirror_horizontal(const IntPoint& p_pole) const { return nullptr; }
Area* Circle::mirror_vertical(const IntPoint& p_pole) const { return nullptr; }
FloatPoint* Circle::corner_approx_arr() const { return nullptr; }
TileShape** Circle::split_to_convex() const { return nullptr; }
bool Circle::is_outside(const Point& p_point) const { return false; }
bool Circle::contains_inside(const Point& p_point) const { return false; }
bool Circle::contains_on_border(const Point& p_point) const { return false; }
double Circle::distance(const FloatPoint& p_point) const { return 0; }
TileShape* Circle::bounding_tile() const { return nullptr; }
RegularTileShape* Circle::bounding_shape(const ShapeBoundingDirections& p_dirs) const { return nullptr; }
double Circle::border_distance(const FloatPoint& p_point) const { return 0; }
double Circle::smallest_radius() const { return 0; }
Shape* Circle::enlarge(double p_offset) const { return nullptr; }
bool Circle::intersects(const Shape& p_other) const { return false; }
Polyline** Circle::cutout(const Polyline& p_polyline) const { return nullptr; }
bool Circle::intersects(const IntBox& p_other) const { return false; }
bool Circle::intersects(const IntOctagon& p_other) const { return false; }
bool Circle::intersects(const Simplex& p_other) const { return false; }
bool Circle::intersects(const Circle& p_other) const { return false; }
ConvexShape* Circle::offset(double p_distance) const { return nullptr; }
ConvexShape* Circle::shrink(double p_offset) const { return nullptr; }
double Circle::max_width() const { return 0; }
double Circle::min_width() const { return 0; }
