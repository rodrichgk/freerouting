#ifndef BOARD_COMPONENT_H
#define BOARD_COMPONENT_H

#include "datastructures/UndoableObjects.h"
#include "geometry/planar/Point.h"
#include <string>
#include <memory>

// Forward declarations
namespace app { namespace freerouting { namespace core {
    class Package;
    class LogicalPart;
} } }

namespace app { namespace freerouting { namespace geometry { namespace planar {
    class Vector;
    class IntPoint;
} } } }

class Component : public UndoableObjects::Storable {
public:
    const std::string name;
    const int no;
    const bool position_fixed;

    Component(std::string p_name, std::unique_ptr<app::freerouting::geometry::planar::Point> p_location, double p_rotation_in_degree, bool p_on_front, app::freerouting::core::Package* p_package_front, app::freerouting::core::Package* p_package_back, int p_no, bool p_position_fixed);

    app::freerouting::geometry::planar::Point* get_location() const;
    double get_rotation_in_degree() const;
    bool is_placed() const;
    bool placed_on_front() const;
    app::freerouting::core::Package* get_package() const;
    app::freerouting::core::LogicalPart* get_logical_part() const;

private:
    app::freerouting::core::Package* const lib_package_front_;
    app::freerouting::core::Package* const lib_package_back_;
    std::unique_ptr<app::freerouting::geometry::planar::Point> location_;
    double rotation_in_degree_;
    app::freerouting::core::LogicalPart* logical_part_ = nullptr;
    bool on_front_;
};

#endif // BOARD_COMPONENT_H
