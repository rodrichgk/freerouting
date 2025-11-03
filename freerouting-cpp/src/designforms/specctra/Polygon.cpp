#include "designforms/specctra/Polygon.h"

namespace ds {
namespace specctra {

Polygon::Polygon(Layer* p_layer, const std::vector<double>& p_coor) : Shape(p_layer), coor(p_coor) {}

app::freerouting::geometry::planar::Shape* Polygon::transform_to_board(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

app::freerouting::geometry::planar::Shape* Polygon::transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

Rectangle Polygon::bounding_box() const {
    // Dummy implementation
    return Rectangle(nullptr, {});
}

void Polygon::write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {
    p_file.new_line();
    p_file.start_scope();
    p_file.write("polygon");
    layer->write_scope(p_file);
    for (double val : coor) {
        p_file.write(" ");
        p_file.write(std::to_string(val));
    }
    p_file.end_scope();
}

void Polygon::write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {
    // Dummy implementation
}

}
}
