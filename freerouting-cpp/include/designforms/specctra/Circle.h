#ifndef DS_SPECCTRA_CIRCLE_H
#define DS_SPECCTRA_CIRCLE_H

#include "Shape.h"

namespace ds {
namespace specctra {

class Circle : public Shape {
public:
    const std::vector<double> coor;

    Circle(Layer* p_layer, const std::vector<double>& p_coor);

    app::freerouting::geometry::planar::Shape* transform_to_board(const CoordinateTransform& p_coordinate_transform) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const override;
    Rectangle bounding_box() const override;
    void write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
    void write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
};

}
}
#endif // DS_SPECCTRA_CIRCLE_H
