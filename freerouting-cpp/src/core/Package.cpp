#include "core/Package.h"
#include "geometry/planar/Vector.h"

namespace app { namespace freerouting { namespace core {

const Package::Pin* Package::get_pin(int p_pin_no) const {
    if (p_pin_no < 0 || p_pin_no >= pin_arr.size()) {
        return nullptr;
    }
    return &pin_arr[p_pin_no];
}

int Package::pin_count() const {
    return pin_arr.size();
}

} } } // namespace app::freerouting::core
