#ifndef OBSTACLE_EXPANSION_ROOM_H
#define OBSTACLE_EXPANSION_ROOM_H

#include "CompleteExpansionRoom.h"
#include "../board/Item.h"
#include <vector>

class ExpansionDoor;

class ObstacleExpansionRoom : public CompleteExpansionRoom {
public:
    ObstacleExpansionRoom(Item* p_item, int p_index_in_item, ShapeSearchTree* p_shape_tree);

    int get_index_in_item() const;
    Item* get_item() const;

    // ExpansionRoom interface
    void add_door(ExpansionDoor* p_door) override;
    std::vector<ExpansionDoor*> get_doors() override;
    void clear_doors() override;
    void reset_doors() override;
    bool door_exists(const ExpansionRoom* p_other) const override;
    bool remove_door(const ExpandableObject* p_door) override;
    TileShape* get_shape() const override;
    int get_layer() const override;

    // CompleteExpansionRoom interface
    std::vector<TargetItemExpansionDoor*> get_target_doors() override;
    SearchTreeObject* get_object() override;

    bool create_overlap_door(ObstacleExpansionRoom* p_other);
    bool all_doors_calculated() const;
    void set_doors_calculated(bool p_value);

private:
    Item* const item;
    const int index_in_item;
    TileShape* shape;
    std::vector<ExpansionDoor*> doors;
    bool doors_calculated = false;
};

#endif // OBSTACLE_EXPANSION_ROOM_H
