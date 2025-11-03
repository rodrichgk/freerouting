#ifndef MOVE_COMPONENT_H
#define MOVE_COMPONENT_H

// Forward declarations
class Item;
class Vector;

class MoveComponent {
public:
    MoveComponent(Item* p_item, const Vector& p_translate_vector, int p_max_recursion_depth, int p_max_via_recursion_depth);
    bool check();
    bool insert(int p_tidy_width, int p_pull_tight_accuracy);
};

#endif // MOVE_COMPONENT_H
