#ifndef INCOMPLETE_FREE_SPACE_EXPANSION_ROOM_H
#define INCOMPLETE_FREE_SPACE_EXPANSION_ROOM_H

#include "FreeSpaceExpansionRoom.h"
#include "TargetItemExpansionDoor.h"

class IncompleteFreeSpaceExpansionRoom : public FreeSpaceExpansionRoom {
public:
    IncompleteFreeSpaceExpansionRoom(TileShape* p_shape, int p_layer, TileShape* p_contained_shape);

    TileShape* get_contained_shape() const;
    void set_contained_shape(TileShape* p_shape);

    std::vector<TargetItemExpansionDoor*> get_target_doors();

private:
    std::unique_ptr<TileShape> contained_shape;
};

#endif // INCOMPLETE_FREE_SPACE_EXPANSION_ROOM_H
