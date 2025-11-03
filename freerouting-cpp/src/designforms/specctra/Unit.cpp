#include "designforms/specctra/Unit.h"
#include "datastructures/IndentFileWriter.h"

namespace ds {
namespace specctra {

Unit::Unit() : ScopeKeyword("unit") {}

bool Unit::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Unit::write_scope(IndentFileWriter& p_file, app::freerouting::board::Unit p_unit) {
    p_file.start_scope();
    p_file.write("unit ");
    p_file.write(app::freerouting::board::unit_to_string(p_unit));
    p_file.end_scope();
}

} // namespace specctra
} // namespace ds
