#ifndef REGULAR_TILE_SHAPE_H
#define REGULAR_TILE_SHAPE_H

#include "TileShape.h"

class RegularTileShape : public TileShape {
public:
    virtual Side compare(const RegularTileShape& p_other, int p_edge_no) const = 0;
    virtual RegularTileShape* union_with(const RegularTileShape& p_other) const = 0;
    virtual bool contains(const RegularTileShape& p_other) const = 0;

protected:
    virtual Side compare(const IntBox& p_other, int p_edge_no) const = 0;
    virtual Side compare(const IntOctagon& p_other, int p_edge_no) const = 0;
    virtual RegularTileShape* union_with(const IntBox& p_other) const = 0;
    virtual RegularTileShape* union_with(const IntOctagon& p_other) const = 0;
    virtual bool is_contained_in(const IntBox& p_other) const = 0;
    virtual bool is_contained_in(const IntOctagon& p_other) const = 0;
};

#endif // REGULAR_TILE_SHAPE_H
