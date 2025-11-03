#ifndef COMPLETE_EXPANSION_ROOM_H
#define COMPLETE_EXPANSION_ROOM_H

#include "ExpansionRoom.h"
#include <vector>

// Forward declarations
class TargetItemExpansionDoor;
class SearchTreeObject;
class GraphicsContext; // Assuming this will be created later

class CompleteExpansionRoom : public virtual ExpansionRoom {
public:
    ~CompleteExpansionRoom() override = default;

    virtual std::vector<TargetItemExpansionDoor*> get_target_doors() = 0;
    virtual SearchTreeObject* get_object() = 0;
    // virtual void draw(Graphics* p_graphics, GraphicsContext* p_graphics_context, double p_intensity) = 0;
};

#endif // COMPLETE_EXPANSION_ROOM_H
