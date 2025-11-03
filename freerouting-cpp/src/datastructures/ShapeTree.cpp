#include "datastructures/ShapeTree.h"
#include "geometry/planar/ShapeBoundingDirections.h"
#include "geometry/planar/RegularTileShape.h"
#include "geometry/planar/TileShape.h"

// InnerNode implementation
ShapeTree::InnerNode::InnerNode(RegularTileShape* p_bounding_shape, InnerNode* p_parent) {
    bounding_shape = p_bounding_shape;
    parent = p_parent;
    first_child = nullptr;
    second_child = nullptr;
}

// Leaf implementation
ShapeTree::Leaf::Leaf(Storable* p_object, int p_index, InnerNode* p_parent, RegularTileShape* p_bounding_shape) {
    bounding_shape = p_bounding_shape;
    parent = p_parent;
    object = p_object;
    shape_index_in_object = p_index;
}

int ShapeTree::Leaf::distance_to_root() const {
    int result = 1;
    InnerNode* curr_parent = this->parent;
    while (curr_parent != nullptr && curr_parent->parent != nullptr) {
        curr_parent = curr_parent->parent;
        ++result;
    }
    return result;
}

// TreeEntry implementation
ShapeTree::TreeEntry::TreeEntry(Storable* p_object, int p_shape_index_in_object)
    : object(p_object), shape_index_in_object(p_shape_index_in_object) {}

// ShapeTree implementation
ShapeTree::ShapeTree(const ShapeBoundingDirections* p_directions) : bounding_directions_(p_directions) {}

void ShapeTree::insert(Storable* p_obj) {
    int shape_count = p_obj->tree_shape_count(this);
    if (shape_count <= 0) {
        return;
    }
    Leaf** leaf_arr = new Leaf*[shape_count];
    for (int i = 0; i < shape_count; ++i) {
        leaf_arr[i] = insert(p_obj, i);
    }
    p_obj->set_search_tree_entries(leaf_arr, this);
    delete[] leaf_arr;
}

int ShapeTree::size() const {
    return leaf_count_;
}

ShapeTree::Leaf* ShapeTree::insert(Storable* p_object, int p_index) {
    const TileShape* object_shape = p_object->get_tree_shape(this, p_index);
    if (object_shape == nullptr) {
        return nullptr;
    }
    RegularTileShape* bounding_shape = object_shape->bounding_shape(*bounding_directions_);
    if (bounding_shape == nullptr) {
        return nullptr;
    }
    Leaf* new_leaf = new Leaf(p_object, p_index, nullptr, bounding_shape);
    this->insert(new_leaf);
    return new_leaf;
}
