#ifndef CONNECTABLE_H
#define CONNECTABLE_H

#include <vector>
#include <set>

// Forward declarations
class Item;
class TileShape;
class ShapeSearchTree;

/**
 * Functionality required for items, which can be electrical connected to other items.
 */
class Connectable {
public:
    virtual ~Connectable() = default;

    // Returns true if this item belongs to the net with number p_net_no.
    virtual bool contains_net(int p_net_no) const = 0;

    // Returns true if the net number array of this and p_net_no_arr have a common number.
    virtual bool shares_net_no(const std::vector<int>& p_net_no_arr) const = 0;

    // Returns a list of all connectable items overlapping and sharing a net with this item.
    virtual std::set<Item*> get_all_contacts() = 0;

    // Returns a list of all connectable items overlapping with this item on the input layer and sharing a net with this item.
    virtual std::set<Item*> get_all_contacts(int p_layer) = 0;

    // Returns the list of all contacts of a connectable item located at defined connection points.
    virtual std::set<Item*> get_normal_contacts() = 0;

    // Returns all connectable items of the net with number p_net_no, which can be reached recursively from this item via normal contacts.
    virtual std::set<Item*> get_connected_set(int p_net_no) = 0;

    // Returns for each convex shape of a connectable item the subshape of points, where traces can be connected to that item.
    virtual const TileShape* get_trace_connection_shape(const ShapeSearchTree* p_tree, int p_index) const = 0;
};

#endif // CONNECTABLE_H
