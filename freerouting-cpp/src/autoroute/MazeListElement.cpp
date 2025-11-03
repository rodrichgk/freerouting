#include "autoroute/MazeListElement.h"

MazeListElement::MazeListElement(ExpandableObject* p_door, int p_section_no_of_door, ExpandableObject* p_backtrack_door, int p_section_no_of_backtrack_door, double p_expansion_value, double p_sorting_value, CompleteExpansionRoom* p_next_room, const FloatLine& p_shape_entry, bool p_room_ripped, MazeSearchElement::Adjustment p_adjustment, bool p_already_checked)
    : door(p_door), section_no_of_door(p_section_no_of_door), backtrack_door(p_backtrack_door), section_no_of_backtrack_door(p_section_no_of_backtrack_door), expansion_value(p_expansion_value), sorting_value(p_sorting_value), next_room(p_next_room), shape_entry(p_shape_entry), room_ripped(p_room_ripped), adjustment(p_adjustment), already_checked(p_already_checked) {}
