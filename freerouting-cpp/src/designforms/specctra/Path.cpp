#include "designforms/specctra/Path.h"

namespace ds {
namespace specctra {

Path::Path(Layer* p_layer, double p_width, const std::vector<double>& p_coordinate_arr)
    : Shape(p_layer), width(p_width), coordinate_arr(p_coordinate_arr) {}

}
}
