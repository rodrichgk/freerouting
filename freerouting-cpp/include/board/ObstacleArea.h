#ifndef OBSTACLE_AREA_H
#define OBSTACLE_AREA_H

#include "board/Item.h"
#include <string>
#include <memory>

// Forward declarations
namespace app { namespace freerouting { namespace geometry { namespace planar {
    class Area;
    class Vector;
} } } }

class ObstacleArea : public Item {
public:
    const std::string name;

    ObstacleArea(std::unique_ptr<app::freerouting::geometry::planar::Area> p_area, int p_layer, std::unique_ptr<app::freerouting::geometry::planar::Vector> p_translation, double p_rotation_in_degree, bool p_side_changed, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_cmp_no, std::string p_name, FixedState p_fixed_state, BasicBoard* p_board);

    const app::freerouting::geometry::planar::Area* get_area() const;
    int get_layer() const;

private:
    std::unique_ptr<app::freerouting::geometry::planar::Area> relative_area_;
    int layer_;
    std::unique_ptr<app::freerouting::geometry::planar::Vector> translation_;
    double rotation_in_degree_;
    bool side_changed_;
    mutable std::unique_ptr<app::freerouting::geometry::planar::Area> precalculated_absolute_area_;
};

#endif // OBSTACLE_AREA_H
