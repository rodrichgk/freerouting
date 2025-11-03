#ifndef TARGET_ITEM_EXPANSION_DOOR_H
#define TARGET_ITEM_EXPANSION_DOOR_H

#include "ExpandableObject.h"
#include "MazeSearchElement.h"

// Forward declarations
class Item;
class CompleteExpansionRoom;
class ShapeSearchTree;
class TileShape;

class TargetItemExpansionDoor : public ExpandableObject {
public:
    Item* const item;
    const int tree_entry_no;
    CompleteExpansionRoom* const room;

    TargetItemExpansionDoor(Item* p_item, int p_tree_entry_no, CompleteExpansionRoom* p_room, ShapeSearchTree* p_search_tree);

    bool is_destination_door() const;

    // ExpandableObject interface
    TileShape* get_shape() const override;
    int get_dimension() const override;
    CompleteExpansionRoom* other_room(CompleteExpansionRoom* p_room) override;
    MazeSearchElement* get_maze_search_element(int p_no) override;
    int maze_search_element_count() const override;
    void reset() override;

private:
    TileShape* shape;
    MazeSearchElement maze_search_info;
};

#endif // TARGET_ITEM_EXPANSION_DOOR_H
