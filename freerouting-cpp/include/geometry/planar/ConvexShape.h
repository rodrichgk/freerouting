#ifndef CONVEX_SHAPE_H
#define CONVEX_SHAPE_H

#include "Shape.h"

class ConvexShape : public Shape {
public:
    virtual ConvexShape* offset(double p_distance) const = 0;
    virtual ConvexShape* shrink(double p_offset) const = 0;
    virtual double max_width() const = 0;
    virtual double min_width() const = 0;
};

#endif // CONVEX_SHAPE_H
