#include "designforms/specctra/PolygonPath.h"

namespace ds {
namespace specctra {

PolygonPath::PolygonPath(Layer* p_layer, double p_width, const std::vector<double>& p_coordinate_arr)
    : Path(p_layer, p_width, p_coordinate_arr) {}

void PolygonPath::write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {}
void PolygonPath::write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {}
app::freerouting::geometry::planar::Shape* PolygonPath::transform_to_board(const CoordinateTransform& p_coordinate_transform) const { return nullptr; }
app::freerouting::geometry::planar::Shape* PolygonPath::transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const { return nullptr; }
Rectangle PolygonPath::bounding_box() const { return Rectangle(nullptr, {}); }

}
}
