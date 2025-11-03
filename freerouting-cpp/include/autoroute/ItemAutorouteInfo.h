#ifndef ITEM_AUTOROUTE_INFO_H
#define ITEM_AUTOROUTE_INFO_H

#include <vector>

// Forward declarations
class Item;
class Connection;
class ObstacleExpansionRoom;
class ShapeSearchTree;

class ItemAutorouteInfo {
public:
    explicit ItemAutorouteInfo(Item* p_item);
    ~ItemAutorouteInfo();

    bool is_start_info() const;
    void set_start_info(bool p_value);

    Connection* get_precalculated_connection() const;
    void set_precalculated_connection(Connection* p_connection);

    ObstacleExpansionRoom* get_expansion_room(int p_index, ShapeSearchTree* p_autoroute_tree);
    void reset_doors();

private:
    Item* item;
    bool start_info = false;
    Connection* precalculated_connection = nullptr; // Raw pointer to handle circular dependency
    std::vector<ObstacleExpansionRoom*> expansion_room_arr;
};

#endif // ITEM_AUTOROUTE_INFO_H
