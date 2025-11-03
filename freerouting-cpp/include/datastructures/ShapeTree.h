#ifndef SHAPE_TREE_H
#define SHAPE_TREE_H

// Forward declarations
class ShapeBoundingDirections;
class RegularTileShape;
class TileShape;

class ShapeTree {
public:
    class Storable;
    class Leaf;
    class InnerNode;

    class TreeNode {
    public:
        RegularTileShape* bounding_shape;
        InnerNode* parent;
        virtual ~TreeNode() = default;
    };

    class InnerNode : public TreeNode {
    public:
        TreeNode* first_child;
        TreeNode* second_child;

        InnerNode(RegularTileShape* p_bounding_shape, InnerNode* p_parent);
    };

    class Leaf : public TreeNode {
    public:
        Storable* object;
        int shape_index_in_object;

        Leaf(Storable* p_object, int p_index, InnerNode* p_parent, RegularTileShape* p_bounding_shape);
        int distance_to_root() const;
    };

    class Storable {
    public:
        virtual ~Storable() = default;
        virtual int tree_shape_count(const ShapeTree* p_shape_tree) const = 0;
        virtual const TileShape* get_tree_shape(const ShapeTree* p_tree, int p_index) const = 0;
        virtual void set_search_tree_entries(Leaf** p_entries, ShapeTree* p_tree) = 0;
        virtual int compareTo(const Storable& other) const = 0;
    };

    class TreeEntry {
    public:
        Storable* object;
        int shape_index_in_object;

        TreeEntry(Storable* p_object, int p_shape_index_in_object);
    };

    explicit ShapeTree(const ShapeBoundingDirections* p_directions);
    virtual ~ShapeTree() = default;

    void insert(Storable* p_obj);
    int size() const;

protected:
    virtual void insert(Leaf* p_leaf) = 0;
    virtual void remove_leaf(Leaf* p_leaf) = 0;

    const ShapeBoundingDirections* bounding_directions_;
    TreeNode* root_ = nullptr;
    int leaf_count_ = 0;

private:
    Leaf* insert(Storable* p_object, int p_index);
};

#endif // SHAPE_TREE_H
