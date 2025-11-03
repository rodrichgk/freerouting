#ifndef ITEM_H
#define ITEM_H

#include "FixedState.h"
#include <vector>
#include <string>

// Forward declarations for dependencies
class BasicBoard;
class ItemAutorouteInfo;
class GraphicsContext;
class ShapeTree;
class TileShape;
class ShapeSearchTree;
class IntBox;
class IntPoint;
class FloatPoint;
class Vector;

class Item {
public:
    // Constructor to be implemented in derived classes
    Item(const std::vector<int>& p_net_no_arr, int p_clearance_class, int p_id_no, int p_component_no, FixedState p_fixed_state, BasicBoard* p_board);

    int get_id_no() const { return id_no; }
    std::string name;
    int get_component_no() const;
    int clearance_class_no() const { return clearance_class; }
    int net_count() const;
    int get_net_no(int p_index) const;
    FixedState get_fixed_state() const;

    // Pure virtual functions to be implemented by derived classes
    virtual bool is_obstacle(const Item& p_other) const = 0;
    virtual int tile_shape_count() const = 0;
    virtual const TileShape* get_tile_shape(int p_index) const = 0;
    virtual const TileShape* get_tree_shape(const ShapeTree* p_tree, int p_index) const = 0;
    virtual Item* copy(int p_id_no) const = 0;
    virtual bool is_on_layer(int p_layer) const = 0;
    virtual int first_layer() const = 0;
    virtual int last_layer() const = 0;
    virtual void translate_by(const Vector& p_vector) = 0;
    virtual void turn_90_degree(int p_factor, const IntPoint& p_pole) = 0;
    virtual void rotate_approx(double p_angle_in_degree, const FloatPoint& p_pole) = 0;
    virtual void change_placement_side(const IntPoint& p_pole) = 0;
    virtual IntBox bounding_box() const = 0;
    virtual int shape_layer(int p_index) const = 0;

    bool is_on_the_board() const { return on_the_board; }
    void set_on_the_board(bool p_value) { on_the_board = p_value; }

    FixedState get_fixed_state() const { return fixed_state; }
    void set_fixed_state(FixedState p_fixed_state) { fixed_state = p_fixed_state; }

protected:
    const int id_no;
    BasicBoard* board = nullptr;
    int component_no = 0;
    std::vector<int> net_no_arr;
    int clearance_class = 0;
    FixedState fixed_state = FixedState::NOT_FIXED;

private:
    // ItemSearchTreesInfo* search_trees_info = nullptr;
    bool on_the_board = false;
    // ItemAutorouteInfo* autoroute_info = nullptr;
};

#endif // ITEM_H
