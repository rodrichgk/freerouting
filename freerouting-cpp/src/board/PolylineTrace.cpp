#include "board/PolylineTrace.h"

PolylineTrace::PolylineTrace(Polyline* p_polyline, int p_layer, int p_half_width, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board)
    : Trace(p_layer, p_half_width, p_net_no_arr, p_clearance_type, p_id_no, p_group_no, p_fixed_state, p_board), lines(p_polyline) {
}

// Dummy implementations for now
Point* PolylineTrace::first_corner() const { return lines->corner(0); }
Point* PolylineTrace::last_corner() const { return lines->corner(lines->corners.size() - 1); }
double PolylineTrace::get_length() const { return lines->length_approx(); }
bool PolylineTrace::check_connection_to_pin(bool p_at_start) { return false; }
bool PolylineTrace::combine() { return false; }
std::vector<PolylineTrace*> PolylineTrace::split(const IntOctagon& p_clip_shape) { return {}; }
std::vector<Trace*> PolylineTrace::split(const Point& p_point) { return {}; }
bool PolylineTrace::pull_tight(PullTightAlgo& p_pull_tight_algo) { return false; }
Item* PolylineTrace::copy(int p_id_no) const { return nullptr; }
void PolylineTrace::translate_by(const Vector& p_vector) { }
void PolylineTrace::turn_90_degree(int p_factor, const IntPoint& p_pole) { }
void PolylineTrace::rotate_approx(double p_angle_in_degree, const FloatPoint& p_pole) { }
void PolylineTrace::change_placement_side(const IntPoint& p_pole) { }
IntBox PolylineTrace::bounding_box() const { return IntBox::EMPTY; }
int PolylineTrace::tile_shape_count() const { return 0; }
const TileShape* PolylineTrace::get_tile_shape(int p_index) const { return nullptr; }
const TileShape* PolylineTrace::get_tree_shape(const ShapeTree* p_tree, int p_index) const { return nullptr; }
