#ifndef MIN_AREA_TREE_H
#define MIN_AREA_TREE_H

#include "ShapeTree.h"
#include "ArrayStack.h"
#include <set>

class MinAreaTree : public ShapeTree {
public:
    explicit MinAreaTree(const ShapeBoundingDirections* p_directions);

    std::set<Leaf*> overlaps(const RegularTileShape& p_shape);

protected:
    void insert(Leaf* p_leaf) override;
    void remove_leaf(Leaf* p_leaf) override;

private:
    Leaf* position_locate(TreeNode* p_curr_node, Leaf* p_leaf_to_insert);

    ArrayStack<TreeNode*> node_stack_;
};

#endif // MIN_AREA_TREE_H
