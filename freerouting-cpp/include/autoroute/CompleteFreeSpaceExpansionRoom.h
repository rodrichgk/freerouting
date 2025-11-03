#ifndef COMPLETE_FREE_SPACE_EXPANSION_ROOM_H
#define COMPLETE_FREE_SPACE_EXPANSION_ROOM_H

#include "FreeSpaceExpansionRoom.h"
#include "CompleteExpansionRoom.h"
#include "../board/SearchTreeObject.h"

class CompleteFreeSpaceExpansionRoom : public FreeSpaceExpansionRoom, public CompleteExpansionRoom, public SearchTreeObject {
public:
    CompleteFreeSpaceExpansionRoom(TileShape* p_shape, int p_layer, int p_id_no);

    // CompleteExpansionRoom interface
    std::vector<TargetItemExpansionDoor*> get_target_doors() override;
    SearchTreeObject* get_object() override;

    // SearchTreeObject interface
    int tree_shape_count(const ShapeTree* p_shape_tree) const override;
    const TileShape* get_tree_shape(const ShapeTree* p_tree, int p_index) const override;
    void set_search_tree_entries(ShapeTree::Leaf** p_entries, ShapeTree* p_tree) override;
    bool is_obstacle(int p_net_no) const override;
    bool is_trace_obstacle(int p_net_no) const override;
    int shape_layer(int p_index) const override;

private:
    const int id_no;
    ShapeTree::Leaf** tree_entries = nullptr;
    std::vector<TargetItemExpansionDoor*> target_doors;
    bool room_is_net_dependent = false;
};

#endif // COMPLETE_FREE_SPACE_EXPANSION_ROOM_H
