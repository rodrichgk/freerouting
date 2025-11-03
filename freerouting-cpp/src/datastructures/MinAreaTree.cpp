#include "datastructures/MinAreaTree.h"
#include "geometry/planar/RegularTileShape.h"

MinAreaTree::MinAreaTree(const ShapeBoundingDirections* p_directions)
    : ShapeTree(p_directions), node_stack_(10000) {}

std::set<ShapeTree::Leaf*> MinAreaTree::overlaps(const RegularTileShape& p_shape) {
    std::set<Leaf*> found_overlaps;
    if (root_ == nullptr) {
        return found_overlaps;
    }
    node_stack_.reset();
    node_stack_.push(root_);
    TreeNode* curr_node;
    while ((curr_node = node_stack_.pop()) != nullptr) {
        if (curr_node->bounding_shape->intersects(p_shape)) {
            if (auto* leaf = dynamic_cast<Leaf*>(curr_node)) {
                found_overlaps.insert(leaf);
            } else if (auto* inner_node = dynamic_cast<InnerNode*>(curr_node)) {
                node_stack_.push(inner_node->first_child);
                node_stack_.push(inner_node->second_child);
            }
        }
    }
    return found_overlaps;
}

void MinAreaTree::insert(Leaf* p_leaf) {
    // Dummy implementation
    ++leaf_count_;
    if (root_ == nullptr) {
        root_ = p_leaf;
        return;
    }
}

void MinAreaTree::remove_leaf(Leaf* p_leaf) {
    // Dummy implementation
}

ShapeTree::Leaf* MinAreaTree::position_locate(TreeNode* p_curr_node, Leaf* p_leaf_to_insert) {
    // Dummy implementation
    return nullptr;
}
