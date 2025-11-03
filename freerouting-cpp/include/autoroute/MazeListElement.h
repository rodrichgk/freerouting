#ifndef MAZE_LIST_ELEMENT_H
#define MAZE_LIST_ELEMENT_H

#include "MazeSearchElement.h"
#include "../geometry/planar/FloatLine.h"

// Forward declarations
class ExpandableObject;
class CompleteExpansionRoom;

class MazeListElement {
public:
    ExpandableObject* const door;
    const int section_no_of_door;
    ExpandableObject* const backtrack_door;
    const int section_no_of_backtrack_door;
    const double expansion_value;
    const double sorting_value;
    CompleteExpansionRoom* const next_room;
    const FloatLine shape_entry;
    const bool room_ripped;
    const MazeSearchElement::Adjustment adjustment;
    const bool already_checked;

    MazeListElement(ExpandableObject* p_door, int p_section_no_of_door, ExpandableObject* p_backtrack_door, int p_section_no_of_backtrack_door, double p_expansion_value, double p_sorting_value, CompleteExpansionRoom* p_next_room, const FloatLine& p_shape_entry, bool p_room_ripped, MazeSearchElement::Adjustment p_adjustment, bool p_already_checked);

    bool operator<(const MazeListElement& p_other) const {
        return sorting_value < p_other.sorting_value;
    }
};

#endif // MAZE_LIST_ELEMENT_H
