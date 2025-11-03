#ifndef TILE_SHAPE_H
#define TILE_SHAPE_H

#include "PolylineShape.h"
#include "ConvexShape.h"

class TileShape : public PolylineShape, public ConvexShape {
public:
    virtual TileShape* simplify() = 0;
    virtual bool is_IntBox() const = 0;
    virtual bool is_IntOctagon() const = 0;
    virtual TileShape* intersection(const TileShape& p_other) = 0;
    virtual Simplex* to_Simplex() const = 0;
};

#endif // TILE_SHAPE_H
