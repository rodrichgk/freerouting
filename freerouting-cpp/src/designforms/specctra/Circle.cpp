#include "designforms/specctra/Circle.h"

namespace ds {
namespace specctra {

Circle::Circle(Layer* p_layer, const std::vector<double>& p_coor) : Shape(p_layer), coor(p_coor) {}

app::freerouting::geometry::planar::Shape* Circle::transform_to_board(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

app::freerouting::geometry::planar::Shape* Circle::transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

Rectangle Circle::bounding_box() const {
    // Dummy implementation
    return Rectangle(nullptr, {});
}

void Circle::write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {
    // Dummy implementation
}

void Circle::write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {
    // Dummy implementation
}

}
}
