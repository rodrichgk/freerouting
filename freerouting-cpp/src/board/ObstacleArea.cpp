#include "board/ObstacleArea.h"
#include "geometry/planar/Area.h"
#include "geometry/planar/Vector.h"

ObstacleArea::ObstacleArea(std::unique_ptr<app::freerouting::geometry::planar::Area> p_area, int p_layer, std::unique_ptr<app::freerouting::geometry::planar::Vector> p_translation, double p_rotation_in_degree, bool p_side_changed, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_cmp_no, std::string p_name, FixedState p_fixed_state, BasicBoard* p_board)
    : Item(p_net_no_arr, p_clearance_type, p_id_no, p_cmp_no, p_fixed_state, p_board), name(std::move(p_name)), relative_area_(std::move(p_area)), layer_(p_layer), translation_(std::move(p_translation)), rotation_in_degree_(p_rotation_in_degree), side_changed_(p_side_changed) {}

const app::freerouting::geometry::planar::Area* ObstacleArea::get_area() const {
    // Dummy implementation for area calculation
    if (!precalculated_absolute_area_) {
        precalculated_absolute_area_ = relative_area_->translate_by(*translation_);
    }
    return precalculated_absolute_area_.get();
}

int ObstacleArea::get_layer() const {
    return layer_;
}
