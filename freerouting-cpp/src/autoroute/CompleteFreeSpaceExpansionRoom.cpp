#include "autoroute/CompleteFreeSpaceExpansionRoom.h"

CompleteFreeSpaceExpansionRoom::CompleteFreeSpaceExpansionRoom(TileShape* p_shape, int p_layer, int p_id_no)
    : FreeSpaceExpansionRoom(p_shape, p_layer), id_no(p_id_no) {}

// Dummy implementations for now
std::vector<TargetItemExpansionDoor*> CompleteFreeSpaceExpansionRoom::get_target_doors() { return target_doors; }
SearchTreeObject* CompleteFreeSpaceExpansionRoom::get_object() { return this; }
int CompleteFreeSpaceExpansionRoom::tree_shape_count(const ShapeTree* p_shape_tree) const { return 1; }
const TileShape* CompleteFreeSpaceExpansionRoom::get_tree_shape(const ShapeTree* p_tree, int p_index) const { return get_shape(); }
void CompleteFreeSpaceExpansionRoom::set_search_tree_entries(ShapeTree::Leaf** p_entries, ShapeTree* p_tree) { tree_entries = p_entries; }
bool CompleteFreeSpaceExpansionRoom::is_obstacle(int p_net_no) const { return true; }
bool CompleteFreeSpaceExpansionRoom::is_trace_obstacle(int p_net_no) const { return true; }
int CompleteFreeSpaceExpansionRoom::shape_layer(int p_index) const { return get_layer(); }
