#ifndef FREE_SPACE_EXPANSION_ROOM_H
#define FREE_SPACE_EXPANSION_ROOM_H

#include "ExpansionRoom.h"
#include <memory>

class FreeSpaceExpansionRoom : public ExpansionRoom {
public:
    FreeSpaceExpansionRoom(TileShape* p_shape, int p_layer);
    ~FreeSpaceExpansionRoom() override;

    // ExpansionRoom interface implementation
    void add_door(ExpansionDoor* p_door) override;
    std::vector<ExpansionDoor*> get_doors() override;
    void clear_doors() override;
    void reset_doors() override;
    bool remove_door(const ExpandableObject* p_door) override;
    bool door_exists(const ExpansionRoom* p_other) const override;
    TileShape* get_shape() const override;
    int get_layer() const override;

    void set_shape(TileShape* p_shape);

private:
    const int layer;
    std::unique_ptr<TileShape> shape;
    std::vector<ExpansionDoor*> doors;
};

#endif // FREE_SPACE_EXPANSION_ROOM_H
