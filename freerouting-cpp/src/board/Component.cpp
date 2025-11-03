#include "board/Component.h"
#include "core/Package.h"

Component::Component(std::string p_name, std::unique_ptr<app::freerouting::geometry::planar::Point> p_location, double p_rotation_in_degree, bool p_on_front, app::freerouting::core::Package* p_package_front, app::freerouting::core::Package* p_package_back, int p_no, bool p_position_fixed)
    : name(std::move(p_name)), no(p_no), position_fixed(p_position_fixed), lib_package_front_(p_package_front), lib_package_back_(p_package_back), location_(std::move(p_location)), rotation_in_degree_(p_rotation_in_degree), on_front_(p_on_front) {}

app::freerouting::geometry::planar::Point* Component::get_location() const {
    return location_.get();
}

double Component::get_rotation_in_degree() const {
    return rotation_in_degree_;
}

bool Component::is_placed() const {
    return location_ != nullptr;
}

bool Component::placed_on_front() const {
    return on_front_;
}

app::freerouting::core::Package* Component::get_package() const {
    return on_front_ ? lib_package_front_ : lib_package_back_;
}

app::freerouting::core::LogicalPart* Component::get_logical_part() const {
    return logical_part_;
}
