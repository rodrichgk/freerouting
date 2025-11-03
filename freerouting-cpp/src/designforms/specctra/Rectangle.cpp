#include "designforms/specctra/Rectangle.h"

namespace ds {
namespace specctra {

Rectangle::Rectangle(Layer* p_layer, const std::vector<double>& p_coor) : Shape(p_layer), coor(p_coor) {}

Rectangle Rectangle::bounding_box() const { return *this; }

#include "boardgraphics/CoordinateTransform.h"
#include "geometry/planar/Polyline.h"
#include "geometry/planar/PolylineShape.h"
#include "geometry/planar/Point.h"

app::freerouting::geometry::planar::Shape* Rectangle::transform_to_board(const CoordinateTransform& p_coordinate_transform) const {
    if (coor.size() != 4) {
        return nullptr;
    }
    double x1 = coor[0];
    double y1 = coor[1];
    double x2 = coor[2];
    double y2 = coor[3];

    app::freerouting::geometry::planar::FloatPoint p1 = p_coordinate_transform.dsn_to_board(app::freerouting::geometry::planar::FloatPoint(x1, y1));
    app::freerouting::geometry::planar::FloatPoint p2 = p_coordinate_transform.dsn_to_board(app::freerouting::geometry::planar::FloatPoint(x2, y1));
    app::freerouting::geometry::planar::FloatPoint p3 = p_coordinate_transform.dsn_to_board(app::freerouting::geometry::planar::FloatPoint(x2, y2));
    app::freerouting::geometry::planar::FloatPoint p4 = p_coordinate_transform.dsn_to_board(app::freerouting::geometry::planar::FloatPoint(x1, y2));

    std::vector<app::freerouting::geometry::planar::Point> corners;
    corners.emplace_back(p1);
    corners.emplace_back(p2);
    corners.emplace_back(p3);
    corners.emplace_back(p4);
    corners.emplace_back(p1); // Close the polygon

    auto polyline = std::make_unique<app::freerouting::geometry::planar::Polyline>(corners);
    return new app::freerouting::geometry::planar::PolylineShape(std::move(polyline));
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
