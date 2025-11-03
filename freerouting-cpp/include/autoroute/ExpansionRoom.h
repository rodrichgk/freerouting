#ifndef EXPANSION_ROOM_H
#define EXPANSION_ROOM_H

#include <vector>

// Forward declarations
class ExpansionDoor;
class ExpandableObject;
class TileShape;

class ExpansionRoom {
public:
    virtual ~ExpansionRoom() = default;

    virtual void add_door(ExpansionDoor* p_door) = 0;
    virtual std::vector<ExpansionDoor*> get_doors() = 0;
    virtual void clear_doors() = 0;
    virtual void reset_doors() = 0;
    virtual bool door_exists(const ExpansionRoom* p_other) const = 0;
    virtual bool remove_door(const ExpandableObject* p_door) = 0;
    virtual TileShape* get_shape() const = 0;
    virtual int get_layer() const = 0;
};

#endif // EXPANSION_ROOM_H
