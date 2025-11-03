#ifndef DS_SPECCTRA_SHAPE_H
#define DS_SPECCTRA_SHAPE_H

#include <vector>

// Forward declarations
namespace ds {
namespace specctra {
class Layer;
class CoordinateTransform;
class Rectangle;
}
}

namespace app {
namespace freerouting {
namespace geometry {
namespace planar {
class Shape;
}
}
}
}

class IndentFileWriter;
class IdentifierType;

namespace ds {
namespace specctra {

class Shape {
public:
    Layer* const layer;

    explicit Shape(Layer* p_layer);
    virtual ~Shape() = default;

    virtual void write_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier) const = 0;
    void write_hole_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier_type) const;
    virtual void write_scope_int(IndentFileWriter& p_file, const IdentifierType& p_identifier) const = 0;
    virtual app::freerouting::geometry::planar::Shape* transform_to_board(const CoordinateTransform& p_coordinate_transform) const = 0;
    virtual Rectangle bounding_box() const = 0;
    virtual app::freerouting::geometry::planar::Shape* transform_to_board_rel(const CoordinateTransform& p_coordinate_transform) const = 0;
};

}
}
#endif // DS_SPECCTRA_SHAPE_H
