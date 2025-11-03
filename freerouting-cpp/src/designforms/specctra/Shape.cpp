#include "designforms/specctra/Shape.h"

namespace ds {
namespace specctra {

Shape::Shape(Layer* p_layer) : layer(p_layer) {}

void Shape::write_hole_scope(IndentFileWriter& p_file, const IdentifierType& p_identifier_type) const {
    p_file.start_scope();
    p_file.write("window");
    this->write_scope(p_file, p_identifier_type);
    p_file.end_scope();
}

}
}
