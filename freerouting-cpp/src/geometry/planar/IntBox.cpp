#include "geometry/planar/IntBox.h"
#include "geometry/planar/Limits.h"
#include "geometry/planar/IntOctagon.h"

const IntBox IntBox::EMPTY = IntBox(Limits::CRIT_INT, Limits::CRIT_INT, -Limits::CRIT_INT, -Limits::CRIT_INT);

IntBox::IntBox(const IntPoint& p_ll, const IntPoint& p_ur) : ll(p_ll), ur(p_ur) {}
IntBox::IntBox(int p_ll_x, int p_ll_y, int p_ur_x, int p_ur_y) : ll(p_ll_x, p_ll_y), ur(p_ur_x, p_ur_y) {}

bool IntBox::is_empty() const { return ll.x > ur.x || ll.y > ur.y; }
int IntBox::width() const { return ur.x - ll.x; }
int IntBox::height() const { return ur.y - ll.y; }

TileShape* IntBox::simplify() { return this; }
bool IntBox::is_IntBox() const { return true; }
bool IntBox::is_IntOctagon() const { return true; }

TileShape* IntBox::intersection(const TileShape& p_other) {
    // Dummy implementation
    return nullptr;
}

Line* IntBox::border_line(int p_no) const {
    // Dummy implementation
    return nullptr;
}

int IntBox::border_line_index(const Line& p_line) const {
    // Dummy implementation
    return -1;
}

Simplex* IntBox::to_Simplex() const {
    // Dummy implementation
    return nullptr;
}

Side IntBox::compare(const RegularTileShape& p_other, int p_edge_no) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

RegularTileShape* IntBox::union_with(const RegularTileShape& p_other) const {
    // Dummy implementation
    return nullptr;
}

bool IntBox::contains(const RegularTileShape& p_other) const {
    // Dummy implementation
    return false;
}

IntOctagon* IntBox::to_IntOctagon() const {
    return new IntOctagon(ll.x, ll.y, ur.x, ur.y, ll.x - ur.y, ur.x - ll.y, ll.x + ll.y, ur.x + ur.y);
}

Side IntBox::compare(const IntBox& p_other, int p_edge_no) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

Side IntBox::compare(const IntOctagon& p_other, int p_edge_no) const {
    // Dummy implementation
    return Side::COLLINEAR;
}

RegularTileShape* IntBox::union_with(const IntBox& p_other) const {
    // Dummy implementation
    return nullptr;
}

RegularTileShape* IntBox::union_with(const IntOctagon& p_other) const {
    // Dummy implementation
    return nullptr;
}

bool IntBox::is_contained_in(const IntBox& p_other) const {
    // Dummy implementation
    return false;
}

bool IntBox::is_contained_in(const IntOctagon& p_other) const {
    // Dummy implementation
    return false;
}
