#ifndef TRACE_H
#define TRACE_H

#include "Item.h"
#include "Connectable.h"
#include "PullTightAlgo.h"
#include "../geometry/planar/IntOctagon.h"

class Trace : public Item, public Connectable {
public:
    Trace(int p_layer, int p_half_width, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board);

    // Pure virtual functions from Trace
    virtual Point* first_corner() const = 0;
    virtual Point* last_corner() const = 0;
    virtual double get_length() const = 0;
    virtual bool check_connection_to_pin(bool p_at_start) = 0;
    virtual bool combine() = 0;
    virtual std::vector<class PolylineTrace*> split(const IntOctagon& p_clip_shape) = 0;
    virtual std::vector<Trace*> split(const Point& p_point) = 0;
    virtual bool pull_tight(PullTightAlgo& p_pull_tight_algo) = 0;

    // Overridden functions from Item
    int first_layer() const override { return layer; }
    int last_layer() const override { return layer; }
    int shape_layer(int p_index) const override { return layer; }

    int get_layer() const { return layer; }
    void set_layer(int p_layer) { layer = p_layer; }
    app::freerouting::rules::Net* get_net() const;
    int get_half_width() const { return half_width; }

private:
    int half_width;
    int layer;
};

#endif // TRACE_H
