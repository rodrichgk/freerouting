#include "geometry/planar/Line.h"
#include "geometry/planar/IntPoint.h"
#include "geometry/planar/Direction.h"

Line::Line(Point* p_a, Point* p_b) : a(p_a), b(p_b) {}

Line::Line(int p_a_x, int p_a_y, int p_b_x, int p_b_y)
    : a(new IntPoint(p_a_x, p_a_y)), b(new IntPoint(p_b_x, p_b_y)) {}

Line::Line(Point* p_a, Direction* p_dir) : a(p_a), dir(p_dir) {
    b = a->translate_by(*dir->get_vector());
}

Line::~Line() {
    delete a;
    delete b;
    delete dir;
}

Line* Line::get_instance(Point* p_a, Direction* p_dir) {
    Point* b = p_a->translate_by(*p_dir->get_vector());
    return new Line(p_a, b);
}

Direction* Line::direction() {
    if (dir == nullptr) {
        Vector* d = b->difference_by(*a);
        dir = Direction::get_instance(d);
        delete d;
    }
    return dir;
}

Side Line::side_of(Point* p_point) {
    Side result = p_point->side_of(*this);
    if (result == Side::ON_THE_LEFT) return Side::ON_THE_RIGHT;
    if (result == Side::ON_THE_RIGHT) return Side::ON_THE_LEFT;
    return Side::COLLINEAR;
}

Point* Line::intersection(const Line& p_other) {
    // Dummy implementation
    return nullptr;
}
