#ifndef MAZE_SHOVE_TRACE_ALGO_H
#define MAZE_SHOVE_TRACE_ALGO_H

#include <vector>

// Forward declarations
class MazeListElement;
class ObstacleExpansionRoom;
class RoutingBoard;
class AutorouteControl;
class ExpansionDoor;
class FloatLine;

class MazeShoveTraceAlgo {
public:
    struct DoorSection {
        ExpansionDoor* door;
        int section_no;
        FloatLine* section_line;

        DoorSection(ExpansionDoor* p_door, int p_section_no, FloatLine* p_section_line);
    };

    static bool check_shove_trace_line(const MazeListElement& p_list_element, ObstacleExpansionRoom* p_obstacle_room, RoutingBoard* p_board, AutorouteControl& p_ctrl, bool p_shove_to_the_left, std::vector<DoorSection>& p_to_door_list);
};

#endif // MAZE_SHOVE_TRACE_ALGO_H
