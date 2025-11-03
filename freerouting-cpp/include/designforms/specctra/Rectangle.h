#ifndef DS_SPECCTRA_RECTANGLE_H
#define DS_SPECCTRA_RECTANGLE_H

#include "Shape.h"

namespace ds {
namespace specctra {

class Rectangle : public Shape {
public:
    const std::vector<double> coor;

    Rectangle(Layer* p_layer, const std::vector<double>& p_coor);

    Rectangle bounding_box() const override;
    app::freerouting::geometry::planar::Shape* transform_to_board(const CoordinateTransform& p_coordinate_transform) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const override;
    void write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) override;
    void write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
};

}
}
#endif // DS_SPECCTRA_RECTANGLE_H
