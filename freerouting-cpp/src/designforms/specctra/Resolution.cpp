#include "designforms/specctra/Resolution.h"
#include "datastructures/IndentFileWriter.h"
#include "board/Communication.h"
#include "board/Unit.h"

namespace ds {
namespace specctra {

Resolution::Resolution() : ScopeKeyword("resolution") {}

bool Resolution::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Resolution::write_scope(IndentFileWriter& p_file, const Communication& p_communication) {
    p_file.start_scope();
    p_file.write("resolution ");
    p_file.write(std::to_string(p_communication.resolution));
    p_file.write(" ");
    p_file.write(unit_to_string(p_communication.unit));
    p_file.end_scope();
}

} // namespace specctra
} // namespace ds
