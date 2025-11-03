#include "designforms/specctra/Placement.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Package.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/Packages.h"

namespace ds {
namespace specctra {

Placement::Placement() : ScopeKeyword("placement") {}

bool Placement::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Placement::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("placement");
    if (p_par.board->components.get_flip_style_rotate_first()) {
        p_par.file->new_line();
        p_par.file->write("(place_control (flip_style rotate_first))");
    }

    if (p_par.board->library.packages) {
        for (int i = 1; i <= p_par.board->library.packages->count(); ++i) {
            Package::write_placement_scope(p_par, p_par.board->library.packages->get(i));
        }
    }
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
