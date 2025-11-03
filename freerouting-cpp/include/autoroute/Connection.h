#ifndef CONNECTION_H
#define CONNECTION_H

#include "../geometry/planar/IntPoint.h"
#include <set>

// Forward declarations
class Item;

class Connection {
public:
    const IntPoint start_point;
    const int start_layer;
    const IntPoint end_point;
    const int end_layer;
    const std::set<Item*> item_list;

    static Connection* get(Item* p_item);
    double get_detour() const;

private:
    Connection(const IntPoint& p_start_point, int p_start_layer, const IntPoint& p_end_point, int p_end_layer, std::set<Item*> p_item_list);
    double trace_length() const;
};

#endif // CONNECTION_H
