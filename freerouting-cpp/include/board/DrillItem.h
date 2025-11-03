#ifndef DRILL_ITEM_H
#define DRILL_ITEM_H

#include "Item.h"
#include "Connectable.h"
#include "../core/Padstack.h"

// Forward declarations
class Point;

class DrillItem : public Item, public Connectable {
public:
    DrillItem(Point* p_center, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board);
    ~DrillItem() override;

    // Pure virtual functions from Item and DrillItem
    virtual const Padstack* get_padstack() const = 0;
    virtual const Shape* get_shape(int p_index) const = 0;

    // Overridden functions from Item
    void translate_by(const Vector& p_vector) override;
    void turn_90_degree(int p_factor, const IntPoint& p_pole) override;
    void rotate_approx(double p_angle_in_degree, const FloatPoint& p_pole) override;
    void change_placement_side(const IntPoint& p_pole) override;
    int shape_layer(int p_index) const override;
    bool is_on_layer(int p_layer) const override;
    int first_layer() const override;
    int last_layer() const override;
    IntBox bounding_box() const override;
    int tile_shape_count() const override;

    // Connectable interface implementation (some might remain pure virtual)
    bool contains_net(int p_net_no) const override;
    bool shares_net_no(const std::vector<int>& p_net_no_arr) const override;
    std::set<Item*> get_all_contacts() override;
    std::set<Item*> get_all_contacts(int p_layer) override;
    std::set<Item*> get_normal_contacts() override;
    std::set<Item*> get_connected_set(int p_net_no) override;
    const TileShape* get_trace_connection_shape(const ShapeSearchTree* p_tree, int p_index) const override;

    const Point* get_center() const;

protected:
    void set_center(Point* p_center);
    void clear_derived_data();

private:
    std::unique_ptr<Point> center;
    mutable double precalculated_min_width = -1;
    mutable int precalculated_first_layer = -1;
    mutable int precalculated_last_layer = -1;
};

#endif // DRILL_ITEM_H
