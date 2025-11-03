#ifndef MAZE_SEARCH_ELEMENT_H
#define MAZE_SEARCH_ELEMENT_H

// Forward declaration to break circular dependency
class ExpandableObject;

class MazeSearchElement {
public:
    enum class Adjustment {
        NONE,
        RIGHT,
        LEFT
    };

    bool is_occupied = false;
    ExpandableObject* backtrack_door = nullptr;
    int section_no_of_backtrack_door = 0;
    bool room_ripped = false;
    Adjustment adjustment = Adjustment::NONE;

    void reset() {
        is_occupied = false;
        backtrack_door = nullptr;
        section_no_of_backtrack_door = 0;
        room_ripped = false;
        adjustment = Adjustment::NONE;
    }
};

#endif // MAZE_SEARCH_ELEMENT_H
