#ifndef EXPANSION_DOOR_H
#define EXPANSION_DOOR_H

#include "ExpandableObject.h"
#include "ExpansionRoom.h"
#include "MazeSearchElement.h"
#include <vector>

class ExpansionDoor : public ExpandableObject {
public:
    ExpansionRoom* const first_room;
    ExpansionRoom* const second_room;
    const int dimension;

    ExpansionDoor(ExpansionRoom* p_first_room, ExpansionRoom* p_second_room, int p_dimension);
    ExpansionDoor(ExpansionRoom* p_first_room, ExpansionRoom* p_second_room);

    // ExpandableObject interface
    TileShape* get_shape() const override;
    int get_dimension() const override;
    CompleteExpansionRoom* other_room(CompleteExpansionRoom* p_room) override;
    int maze_search_element_count() const override;
    MazeSearchElement* get_maze_search_element(int p_no) override;
    void reset() override;

    ExpansionRoom* other_room(const ExpansionRoom* p_room) const;

private:
    std::vector<MazeSearchElement> section_arr;
    void allocate_sections(int p_section_count);
};

#endif // EXPANSION_DOOR_H
