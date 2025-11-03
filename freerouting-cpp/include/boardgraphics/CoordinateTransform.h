#ifndef COORDINATE_TRANSFORM_H
#define COORDINATE_TRANSFORM_H

#include "../geometry/planar/IntBox.h"
#include "../geometry/planar/FloatPoint.h"
#include "../awt/Dimension.h"
#include "../awt/Point2D.h"
#include "../awt/Rectangle.h"

class CoordinateTransform {
public:
    CoordinateTransform(const IntBox& p_design_box, const Dimension& p_panel_bounds);
    CoordinateTransform(const CoordinateTransform& p_other);

    double board_to_screen(double p_val) const;
    double screen_to_board(double p_val) const;
    Point2D board_to_screen(const FloatPoint& p_point) const;
    FloatPoint dsn_to_board(const double p_coor[2]) const;
    std::vector<double> board_to_dsn(const app::freerouting::geometry::planar::IntBox& p_box) const;
    std::unique_ptr<ds::specctra::Shape> board_to_dsn(const app::freerouting::geometry::planar::Shape& p_shape, ds::specctra::Layer* p_layer) const;
    double board_to_dsn(double p_val) const;
    std::vector<double> board_to_dsn(const FloatPoint& p_point) const;
    Rectangle board_to_screen(const IntBox& p_box) const;
    IntBox screen_to_board(const Rectangle& p_rect) const;

    bool is_mirror_left_right() const;
    void set_mirror_left_right(bool p_value);
    bool is_mirror_top_bottom() const;
    void set_mirror_top_bottom(bool p_value);
    double get_rotation() const;
    void set_rotation(double p_value);
    int get_90_degree_rotation() const;

    const IntBox design_box;
    const Dimension screen_bounds;

private:
    IntBox design_box_with_offset_;
    double scale_factor_;
    double display_x_offset_;
    double display_y_offset_;
    FloatPoint rotation_pole_;
    bool mirror_left_right_ = false;
    bool mirror_top_bottom_ = true;
    double rotation_ = 0.0;
};

#endif // COORDINATE_TRANSFORM_H
