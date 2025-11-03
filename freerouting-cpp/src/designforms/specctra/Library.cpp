#include "designforms/specctra/Library.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Package.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/Packages.h"
#include "core/Padstacks.h"

namespace ds {
namespace specctra {

Library::Library() : ScopeKeyword("library") {}

#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"

#include "board/BoardManager.h"
#include "board/BasicBoard.h"
#include "core/Padstacks.h"
#include "designforms/specctra/Shape.h"
#include "designforms/specctra/Circle.h"
#include "boardgraphics/CoordinateTransform.h"

bool Library::read_scope(ReadScopeParameter& p_par) {
    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        // For now, skip all sub-scopes like 'image' and 'padstack'
        p_par.reader->skip_scope();
        p_par.reader->expect_closing_parenthesis();
    }
    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Library::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("library");

    if (p_par.board->library.packages) {
        for (int i = 1; i <= p_par.board->library.packages->count(); ++i) {
            ds::specctra::Package::write_scope(p_par, p_par.board->library.packages->get(i));
        }
    }

    if (p_par.board->library.padstacks) {
        for (int i = 1; i <= p_par.board->library.padstacks->count(); ++i) {
            write_padstack_scope(p_par, p_par.board->library.padstacks->get(i));
        }
    }

    p_par.file->end_scope();
}

void Library::write_padstack_scope(const WriteScopeParameter& p_par, const Padstack* p_padstack) {
    // Dummy implementation
}

} // namespace specctra
} // namespace ds
