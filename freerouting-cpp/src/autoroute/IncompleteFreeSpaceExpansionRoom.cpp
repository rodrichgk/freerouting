#include "autoroute/IncompleteFreeSpaceExpansionRoom.h"

IncompleteFreeSpaceExpansionRoom::IncompleteFreeSpaceExpansionRoom(TileShape* p_shape, int p_layer, TileShape* p_contained_shape)
    : FreeSpaceExpansionRoom(p_shape, p_layer), contained_shape(p_contained_shape) {}

TileShape* IncompleteFreeSpaceExpansionRoom::get_contained_shape() const {
    return contained_shape.get();
}

void IncompleteFreeSpaceExpansionRoom::set_contained_shape(TileShape* p_shape) {
    contained_shape.reset(p_shape);
}

std::vector<TargetItemExpansionDoor*> IncompleteFreeSpaceExpansionRoom::get_target_doors() {
    return {};
}
