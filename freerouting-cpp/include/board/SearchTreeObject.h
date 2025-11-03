#ifndef SEARCH_TREE_OBJECT_H
#define SEARCH_TREE_OBJECT_H

#include "../datastructures/ShapeTree.h"

class SearchTreeObject : public virtual ShapeTree::Storable {
public:
    ~SearchTreeObject() override = default;

    virtual bool is_obstacle(int p_net_no) const = 0;
    virtual bool is_trace_obstacle(int p_net_no) const = 0;
    virtual int shape_layer(int p_index) const = 0;
};

#endif // SEARCH_TREE_OBJECT_H
net_no) const = 0;
    virtual bool is_trace_obstacle(int p_net_no) const = 0;
    virtual int shape_layer(int p_index) const = 0;
};

#endif // SEARCH_TREE_OBJECT_H
