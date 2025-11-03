#include "boardgraphics/CoordinateTransform.h"
#include "geometry/planar/Limits.h"
#include <cmath>

CoordinateTransform::CoordinateTransform(const IntBox& p_design_box, const Dimension& p_panel_bounds)
    : design_box(p_design_box), screen_bounds(p_panel_bounds), rotation_pole_(p_design_box.centre_of_gravity()) {
    
    int min_ll = std::min(p_design_box.ll.x, p_design_box.ll.y);
    int max_ur = std::max(p_design_box.ur.x, p_design_box.ur.y);
    if (std::max(std::abs(min_ll), std::abs(max_ur)) <= 0.3 * Limits::CRIT_INT) {
        double design_offset = std::max(p_design_box.width(), p_design_box.height());
        design_box_with_offset_ = design_box.offset(design_offset);
    } else {
        design_box_with_offset_ = design_box;
    }

    double x_scale_factor = screen_bounds.getWidth() / design_box_with_offset_.width();
    double y_scale_factor = screen_bounds.getHeight() / design_box_with_offset_.height();

    scale_factor_ = std::min(x_scale_factor, y_scale_factor);
    display_x_offset_ = scale_factor_ * design_box_with_offset_.ll.x;
    display_y_offset_ = scale_factor_ * design_box_with_offset_.ll.y;
}

CoordinateTransform::CoordinateTransform(const CoordinateTransform& p_other)
    : design_box(p_other.design_box), 
      screen_bounds(p_other.screen_bounds),
      design_box_with_offset_(p_other.design_box_with_offset_),
      scale_factor_(p_other.scale_factor_),
      display_x_offset_(p_other.display_x_offset_),
      display_y_offset_(p_other.display_y_offset_),
      rotation_pole_(p_other.rotation_pole_),
      mirror_left_right_(p_other.mirror_left_right_),
      mirror_top_bottom_(p_other.mirror_top_bottom_),
      rotation_(p_other.rotation_) {}

double CoordinateTransform::board_to_screen(double p_val) const { return p_val * scale_factor_; }
double CoordinateTransform::screen_to_board(double p_val) const { return p_val / scale_factor_; }

Point2D CoordinateTransform::board_to_screen(const FloatPoint& p_point) const {
    // Dummy implementation
    return Point2D(0,0);
}

FloatPoint CoordinateTransform::screen_to_board(const Point2D& p_point) const {
    // Dummy implementation
    return FloatPoint(0,0);
}

FloatPoint CoordinateTransform::dsn_to_board(const double p_coor[2]) const {
    double x = p_coor[0] * scale_ + offset_.x;
    double y = p_coor[1] * scale_ + offset_.y;
    return FloatPoint(x, y);
}

std::vector<double> CoordinateTransform::board_to_dsn(const app::freerouting::geometry::planar::IntBox& p_box) const {
    FloatPoint lower_left(p_box.ll.x, p_box.ll.y);
    FloatPoint upper_right(p_box.ur.x, p_box.ur.y);
    auto dsn_ll = board_to_dsn(lower_left);
    auto dsn_ur = board_to_dsn(upper_right);
    return {dsn_ll[0], dsn_ll[1], dsn_ur[0], dsn_ur[1]};
}

std::unique_ptr<ds::specctra::Shape> CoordinateTransform::board_to_dsn(const app::freerouting::geometry::planar::Shape& p_shape, ds::specctra::Layer* p_layer) const {
    // Dummy implementation
    return nullptr;
}

double CoordinateTransform::board_to_dsn(double p_val) const {
    if (scale_ == 0) return 0;
    return p_val / scale_;
}

std::vector<double> CoordinateTransform::board_to_dsn(const FloatPoint& p_point) const {
    double x = (p_point.x - offset_.x) / scale_;
    double y = (p_point.y - offset_.y) / scale_;
    return {x, y};
}

Rectangle CoordinateTransform::board_to_screen(const IntBox& p_box) const {
    // Dummy implementation
    return Rectangle(0,0,0,0);
}

IntBox CoordinateTransform::screen_to_board(const Rectangle& p_rect) const {
    // Dummy implementation
    return IntBox::EMPTY;
}

bool CoordinateTransform::is_mirror_left_right() const { return mirror_left_right_; }
void CoordinateTransform::set_mirror_left_right(bool p_value) { mirror_left_right_ = p_value; }
bool CoordinateTransform::is_mirror_top_bottom() const { return !mirror_top_bottom_; }
void CoordinateTransform::set_mirror_top_bottom(bool p_value) { mirror_top_bottom_ = !p_value; }
double CoordinateTransform::get_rotation() const { return rotation_; }
void CoordinateTransform::set_rotation(double p_value) { rotation_ = p_value; }
int CoordinateTransform::get_90_degree_rotation() const {
    int multiple = static_cast<int>(std::round(rotation_ * 180.0 / M_PI / 90.0));
    while (multiple < 0) { multiple += 4; }
    while (multiple >= 4) { multiple -= 4; }
    return multiple;
}
