#ifndef POLYLINE_SHAPE_H
#define POLYLINE_SHAPE_H

#include "Shape.h"

class PolylineShape : public Shape {
public:
    virtual bool corner_is_bounded(int p_no) const = 0;
    virtual int border_line_count() const = 0;
    virtual Point* corner(int p_no) const = 0;
    FloatPoint corner_approx(int p_no) const;
    FloatPoint* corner_approx_arr() const override;

    // From Area
    Area* turn_90_degree(int p_factor, const IntPoint& p_pole) const override = 0;
    Area* rotate_approx(double p_angle, const FloatPoint& p_pole) const override = 0;
    Area* mirror_horizontal(const IntPoint& p_pole) const override = 0;
    Area* mirror_vertical(const IntPoint& p_pole) const override = 0;
    Area* translate_by(const Vector& p_vector) const override = 0;

    // From Shape
    double circumference() const override;
    FloatPoint centre_of_gravity() const override;
};

#endif // POLYLINE_SHAPE_H
