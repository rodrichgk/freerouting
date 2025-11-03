#include "designforms/specctra/Rectangle.h"

namespace ds {
namespace specctra {

Rectangle::Rectangle(Layer* p_layer, const std::vector<double>& p_coor) : Shape(p_layer), coor(p_coor) {}

Rectangle Rectangle::bounding_box() const { return *this; }

app::freerouting::geometry::planar::Shape* Rectangle::transform_to_board(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

app::freerouting::geometry::planar::Shape* Rectangle::transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const {
    // Dummy implementation
    return nullptr;
}

void Rectangle::write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) {
    p_file.new_line();
    p_file.write("(rect ");
    p_identifier.write(this->layer->name, p_file);
    for (double val : coor) {
        p_file.write(" ");
        p_file.write(std::to_string(val));
    }
    p_file.write(")");
}

void Rectangle::write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const {
    // Dummy implementation
}

}
}
