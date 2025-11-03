#ifndef INT_BOX_H
#define INT_BOX_H

#include "RegularTileShape.h"
#include "IntPoint.h"

class IntBox : public RegularTileShape {
public:
    const IntPoint ll;
    const IntPoint ur;

    IntBox(const IntPoint& p_ll, const IntPoint& p_ur);
    IntBox(int p_ll_x, int p_ll_y, int p_ur_x, int p_ur_y);

    bool is_empty() const override;
    int width() const;
    int height() const;

    // TileShape overrides
    TileShape* simplify() override;
    bool is_IntBox() const override;
    bool is_IntOctagon() const override;
    TileShape* intersection(const TileShape& p_other) override;
    Line* border_line(int p_no) const override;
    int border_line_index(const Line& p_line) const override;
    Simplex* to_Simplex() const override;

    // RegularTileShape overrides
    Side compare(const RegularTileShape& p_other, int p_edge_no) const override;
    RegularTileShape* union_with(const RegularTileShape& p_other) const override;
    bool contains(const RegularTileShape& p_other) const override;

    // Other methods
    IntOctagon* to_IntOctagon() const;

    static const IntBox EMPTY;

protected:
    Side compare(const IntBox& p_other, int p_edge_no) const override;
    Side compare(const IntOctagon& p_other, int p_edge_no) const override;
    RegularTileShape* union_with(const IntBox& p_other) const override;
    RegularTileShape* union_with(const IntOctagon& p_other) const override;
    bool is_contained_in(const IntBox& p_other) const override;
    bool is_contained_in(const IntOctagon& p_other) const override;
};

#endif // INT_BOX_H
