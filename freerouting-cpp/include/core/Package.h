#ifndef CORE_PACKAGE_H
#define CORE_PACKAGE_H

#include <string>
#include <vector>
#include <memory>

// Forward declarations
namespace app { namespace freerouting { namespace geometry { namespace planar {
    class Vector;
    class Shape;
    class Area;
} } } }

namespace app { namespace freerouting { namespace core {

class Package {
public:
    struct Pin {
        std::string name;
        int padstack_no = 0;
        std::unique_ptr<app::freerouting::geometry::planar::Vector> relative_location;
        double rotation_in_degree = 0.0;
    };

    struct Keepout {
        std::string name;
        std::unique_ptr<app::freerouting::geometry::planar::Area> area;
        int layer;
    };

    const std::string name;
    const bool is_front;
    const std::vector<Pin> pin_arr;
    const std::vector<std::unique_ptr<app::freerouting::geometry::planar::Shape>> outline;
    const std::vector<Keepout> keepout_arr;
    const std::vector<Keepout> via_keepout_arr;
    const std::vector<Keepout> place_keepout_arr;

    const Pin* get_pin(int p_pin_no) const;
    int pin_count() const;
};

} } } // namespace app::freerouting::core

#endif // CORE_PACKAGE_H
