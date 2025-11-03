#include "board/DrillItem.h"
#include "geometry/planar/Point.h"

DrillItem::DrillItem(Point* p_center, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board)
    : Item(p_id_no, p_board), center(p_center) {
    this->net_no_arr = p_net_no_arr;
    this->clearance_class = p_clearance_type;
    this->component_no = p_group_no;
    this->set_fixed_state(p_fixed_state);
}

DrillItem::~DrillItem() = default;

const Point* DrillItem::get_center() const {
    return center.get();
}

void DrillItem::set_center(Point* p_center) {
    center.reset(p_center);
}

// Dummy implementations for now
void DrillItem::translate_by(const Vector& p_vector) { clear_derived_data(); }
void DrillItem::turn_90_degree(int p_factor, const IntPoint& p_pole) { clear_derived_data(); }
void DrillItem::rotate_approx(double p_angle_in_degree, const FloatPoint& p_pole) { clear_derived_data(); }
void DrillItem::change_placement_side(const IntPoint& p_pole) { clear_derived_data(); }
int DrillItem::shape_layer(int p_index) const { return 0; }
bool DrillItem::is_on_layer(int p_layer) const { return false; }
int DrillItem::first_layer() const { return 0; }
int DrillItem::last_layer() const { return 0; }
IntBox DrillItem::bounding_box() const { return IntBox::EMPTY; }
int DrillItem::tile_shape_count() const { return 0; }
bool DrillItem::contains_net(int p_net_no) const { return false; }
bool DrillItem::shares_net_no(const std::vector<int>& p_net_no_arr) const { return false; }
std::set<Item*> DrillItem::get_all_contacts() { return {}; }
std::set<Item*> DrillItem::get_all_contacts(int p_layer) { return {}; }
std::set<Item*> DrillItem::get_normal_contacts() { return {}; }
std::set<Item*> DrillItem::get_connected_set(int p_net_no) { return {}; }
const TileShape* DrillItem::get_trace_connection_shape(const ShapeSearchTree* p_tree, int p_index) const { return nullptr; }

void DrillItem::clear_derived_data() {
    // Invalidate cached data
    precalculated_min_width = -1;
    precalculated_first_layer = -1;
    precalculated_last_layer = -1;
}
