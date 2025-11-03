#ifndef FORTYFIVE_DEGREE_BOUNDING_DIRECTIONS_H
#define FORTYFIVE_DEGREE_BOUNDING_DIRECTIONS_H

#include "ShapeBoundingDirections.h"

class FortyfiveDegreeBoundingDirections : public ShapeBoundingDirections {
public:
    static FortyfiveDegreeBoundingDirections& get_instance();

    int count() const override;
    RegularTileShape* bounds(const ConvexShape& p_shape) const override;
    RegularTileShape* bounds(const IntBox& p_box) const override;
    RegularTileShape* bounds(const IntOctagon& p_oct) const override;
    RegularTileShape* bounds(const Simplex& p_simplex) const override;
    RegularTileShape* bounds(const Circle& p_circle) const override;
    RegularTileShape* bounds(const PolygonShape& p_polygon) const override;

private:
    FortyfiveDegreeBoundingDirections() = default;
};

#endif // FORTYFIVE_DEGREE_BOUNDING_DIRECTIONS_H
