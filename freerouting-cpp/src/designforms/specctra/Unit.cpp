#include "designforms/specctra/Unit.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BoardManager.h"
#include "board/BasicBoard.h"
#include "board/Unit.h"
#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"

namespace ds {
namespace specctra {

Unit::Unit() : ScopeKeyword("unit") {}

bool Unit::read_scope(ReadScopeParameter& p_par) {
    std::string unit_str = p_par.reader->read_token();
    auto unit_val_opt = app::freerouting::board::unit_from_string(unit_str);
    if (!unit_val_opt) {
        return false; // Or throw an error
    }

    BasicBoard* board = p_par.board_manager->get_routing_board();
    if (board) {
        board->communication.unit = *unit_val_opt;
    } else {
        return false;
    }

    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Unit::write_scope(IndentFileWriter& p_file, app::freerouting::board::Unit p_unit) {
    p_file.start_scope();
    p_file.write("unit ");
    p_file.write(app::freerouting::board::unit_to_string(p_unit));
    p_file.end_scope();
}

} // namespace specctra
} // namespace ds
