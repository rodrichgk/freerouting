#include "designforms/specctra/Resolution.h"
#include "datastructures/IndentFileWriter.h"
#include "board/Communication.h"
#include "board/Unit.h"
#include "board/BoardManager.h"
#include "board/BasicBoard.h"
#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"

namespace ds {
namespace specctra {

Resolution::Resolution() : ScopeKeyword("resolution") {}

bool Resolution::read_scope(ReadScopeParameter& p_par) {
    std::string resolution_str = p_par.reader->read_token();
    std::string unit_str = p_par.reader->read_token();

    try {
        double resolution_val = std::stod(resolution_str);
        auto unit_val_opt = app::freerouting::board::unit_from_string(unit_str);
        if (!unit_val_opt) {
            return false; // Or throw an error for invalid unit
        }

        BasicBoard* board = p_par.board_manager->get_routing_board();
        if (board) {
            board->communication.resolution = resolution_val;
            board->communication.unit = *unit_val_opt;
        } else {
            return false;
        }
    } catch (const std::exception& e) {
        return false;
    }

    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Resolution::write_scope(IndentFileWriter& p_file, const Communication& p_communication) {
    p_file.start_scope();
    p_file.write("resolution ");
    p_file.write(std::to_string(p_communication.resolution));
    p_file.write(" ");
    p_file.write(app::freerouting::board::unit_to_string(p_communication.unit));
    p_file.end_scope();
}

} // namespace specctra
} // namespace ds
