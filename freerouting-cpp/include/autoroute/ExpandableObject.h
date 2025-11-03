#ifndef EXPANDABLE_OBJECT_H
#define EXPANDABLE_OBJECT_H

// Forward declarations
class TileShape;
class CompleteExpansionRoom;
class MazeSearchElement;

/**
 * An object, which can be expanded by the maze expansion algorithm.
 */
class ExpandableObject {
public:
    virtual ~ExpandableObject() = default;

    // Calculates the intersection of the shapes of the 2 objects belonging to this door.
    virtual TileShape* get_shape() const = 0;

    // Returns the dimension ot the intersection of the shapes of the 2 objects belonging to this door.
    virtual int get_dimension() const = 0;

    // Returns the other room to p_room if this is a door and the other room is a CompleteExpansionRoom. Else null is returned.
    virtual CompleteExpansionRoom* other_room(CompleteExpansionRoom* p_room) = 0;

    // Returns the count of MazeSearchElements in this expandable object
    virtual int maze_search_element_count() const = 0;

    // Returns the p_no-th MazeSearchElements in this expandable object
    virtual MazeSearchElement* get_maze_search_element(int p_no) = 0;

    // Resets this ExpandableObject for autorouting the next connection.
    virtual void reset() = 0;
};

#endif // EXPANDABLE_OBJECT_H
