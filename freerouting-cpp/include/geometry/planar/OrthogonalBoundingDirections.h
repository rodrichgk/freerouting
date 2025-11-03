#ifndef ORTHOGONAL_BOUNDING_DIRECTIONS_H
#define ORTHOGONAL_BOUNDING_DIRECTIONS_H

#include "ShapeBoundingDirections.h"

class OrthogonalBoundingDirections : public ShapeBoundingDirections {
public:
    static OrthogonalBoundingDirections& get_instance();

    int count() const override;
    RegularTileShape* bounds(const ConvexShape& p_shape) const override;
    RegularTileShape* bounds(const IntBox& p_box) const override;
    RegularTileShape* bounds(const IntOctagon& p_oct) const override;
    RegularTileShape* bounds(const Simplex& p_simplex) const override;
    RegularTileShape* bounds(const Circle& p_circle) const override;
    RegularTileShape* bounds(const PolygonShape& p_polygon) const override;

private:
    OrthogonalBoundingDirections() = default;
};

#endif // ORTHOGONAL_BOUNDING_DIRECTIONS_H
