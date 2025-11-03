#include "geometry/planar/Simplex.h"

Simplex::Simplex(const std::vector<Line*>& p_line_arr) : arr_(p_line_arr) {}

TileShape* Simplex::get_instance(const std::vector<Line*>& p_line_arr) {
    // Dummy implementation
    return new Simplex(p_line_arr);
}

TileShape* Simplex::simplify() {
    // Dummy implementation
    return this;
}

bool Simplex::is_IntBox() const { return false; }
bool Simplex::is_IntOctagon() const { return false; }

TileShape* Simplex::intersection(const TileShape& p_other) {
    // Dummy implementation
    return nullptr;
}

Line* Simplex::border_line(int p_no) const {
    // Dummy implementation
    return nullptr;
}

int Simplex::border_line_index(const Line& p_line) const {
    // Dummy implementation
    return -1;
}

Simplex* Simplex::to_Simplex() const {
    return const_cast<Simplex*>(this);
}
