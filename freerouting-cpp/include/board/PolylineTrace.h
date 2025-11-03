#ifndef POLYLINE_TRACE_H
#define POLYLINE_TRACE_H

#include "Trace.h"
#include "../geometry/planar/Polyline.h"

class PolylineTrace : public Trace {
public:
    PolylineTrace(Polyline* p_polyline, int p_layer, int p_half_width, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, BasicBoard* p_board);

    // Overridden functions from Trace
    Point* first_corner() const override;
    Point* last_corner() const override;
    double get_length() const override;
    bool check_connection_to_pin(bool p_at_start) override;
    bool combine() override;
    std::vector<PolylineTrace*> split(const IntOctagon& p_clip_shape) override;
    std::vector<Trace*> split(const Point& p_point) override;
    bool pull_tight(PullTightAlgo& p_pull_tight_algo) override;

    // Overridden functions from Item
    Item* copy(int p_id_no) const override;
    void translate_by(const Vector& p_vector) override;
    void turn_90_degree(int p_factor, const IntPoint& p_pole) override;
    void rotate_approx(double p_angle_in_degree, const FloatPoint& p_pole) override;
    void change_placement_side(const IntPoint& p_pole) override;
    IntBox bounding_box() const override;
    int tile_shape_count() const override;
    const TileShape* get_tile_shape(int p_index) const override;
    const TileShape* get_tree_shape(const ShapeTree* p_tree, int p_index) const override;

    const Polyline* polyline() const { return lines.get(); }

private:
    std::unique_ptr<Polyline> lines;
};

#endif // POLYLINE_TRACE_H
