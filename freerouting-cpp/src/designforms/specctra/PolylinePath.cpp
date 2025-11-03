#include "designforms/specctra/PolylinePath.h"

namespace ds {
namespace specctra {

PolylinePath::PolylinePath(Layer* p_layer, double p_width, const std::vector<double>& p_corner_arr)
    : Path(p_layer, p_width, p_corner_arr) {}

void PolylinePath::write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {}
void PolylinePath::write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {}
app::freerouting::geometry::planar::Shape* PolylinePath::transform_to_board(const CoordinateTransform& p_coordinate_transform) const { return nullptr; }
app::freerouting::geometry::planar::Shape* PolylinePath::transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const { return nullptr; }
Rectangle PolylinePath::bounding_box() const { return Rectangle(nullptr, {}); }

}
}
