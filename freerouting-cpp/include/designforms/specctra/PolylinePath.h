#ifndef POLYLINE_PATH_H
#define POLYLINE_PATH_H

#include "Path.h"

namespace ds {
namespace specctra {

class PolylinePath : public Path {
public:
    PolylinePath(Layer* p_layer, double p_width, const std::vector<double>& p_corner_arr);

    void write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
    void write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board(const CoordinateTransform& p_coordinate_transform) const override;
    app::freerouting::geometry::planar::Shape* transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const override;
    Rectangle bounding_box() const override;
};

}
}
#endif // POLYLINE_PATH_H
