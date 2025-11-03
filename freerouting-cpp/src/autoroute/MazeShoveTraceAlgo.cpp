#include "autoroute/MazeShoveTraceAlgo.h"

MazeShoveTraceAlgo::DoorSection::DoorSection(ExpansionDoor* p_door, int p_section_no, FloatLine* p_section_line)
    : door(p_door), section_no(p_section_no), section_line(p_section_line) {}

bool MazeShoveTraceAlgo::check_shove_trace_line(const MazeListElement& p_list_element, ObstacleExpansionRoom* p_obstacle_room, RoutingBoard* p_board, AutorouteControl& p_ctrl, bool p_shove_to_the_left, std::vector<DoorSection>& p_to_door_list) {
    // Dummy implementation
    return true;
}
