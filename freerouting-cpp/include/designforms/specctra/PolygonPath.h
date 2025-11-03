#ifndef POLYGON_PATH_H
#define POLYGON_PATH_H

#include "Path.h"

namespace ds {
namespace specctra {

class PolygonPath : public Path {
public:
    PolygonPath(Layer* p_layer, double p_width, const std::vector<double>& p_coordinate_arr);

    void write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
    void write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board(const CoordinateTransform& p_coordinate_transform) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const override;
    Rectangle bounding_box() const override;
};

}
}
#endif // POLYGON_PATH_H
