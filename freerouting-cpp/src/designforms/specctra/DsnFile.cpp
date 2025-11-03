#include "designforms/specctra/DsnFile.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Parser.h"
#include "designforms/specctra/Resolution.h"
#include "designforms/specctra/Unit.h"
#include "designforms/specctra/Structure.h"
#include "designforms/specctra/Placement.h"
#include "designforms/specctra/Library.h"
#include "designforms/specctra/PartLibrary.h"
#include "designforms/specctra/Network.h"
#include "designforms/specctra/Wiring.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "board/BoardManager.h"
#include "logger/FRLogger.h"

#include <iostream>

namespace ds {
namespace specctra {

bool DsnFile::write(const BoardManager* boardManager, std::ostream& outputStream, const std::string& p_design_name, bool p_compat_mode) {
    IndentFileWriter output_file(outputStream);

    try {
        write_pcb_scope(boardManager, output_file, p_design_name, p_compat_mode);
    } catch (const std::exception& e) {
        FRLogger::error("unable to write Specctra DSN file: " + std::string(e.what()));
        return false;
    }
    return true;
}

void DsnFile::write_pcb_scope(const BoardManager* boardManager, IndentFileWriter& indentFileWriter, const std::string& p_design_name, bool p_compat_mode) {
    const BasicBoard* routing_board = boardManager->get_routing_board();
    IdentifierType identifier_type({}, routing_board->communication.specctra_parser_info.string_quote);
    WriteScopeParameter write_scope_parameter(routing_board, nullptr, &indentFileWriter, &identifier_type, &routing_board->communication.coordinate_transform, p_compat_mode);

    indentFileWriter.start_scope(false);
    indentFileWriter.write("pcb ");
    identifier_type.write(p_design_name, indentFileWriter);
    Parser::write_scope(*write_scope_parameter.file, write_scope_parameter.board->communication.specctra_parser_info, *write_scope_parameter.identifier_type, false);
    Resolution::write_scope(indentFileWriter, routing_board->communication);
    Unit::write_scope(indentFileWriter, routing_board->communication.unit);
    Structure::write_scope(write_scope_parameter);
    Placement::write_scope(write_scope_parameter);
    Library::write_scope(write_scope_parameter);
    PartLibrary::write_scope(write_scope_parameter);
    Network::write_scope(write_scope_parameter);
    Wiring::write_scope(write_scope_parameter);
    indentFileWriter.end_scope();
}

bool DsnFile::read(BoardManager* boardManager, std::istream& inputStream) {
    SpecctraReader reader(inputStream);
    ReadScopeParameter par(&reader, boardManager);

    try {
        reader.expect_opening_parenthesis();
        std::string keyword = reader.read_token();
        if (keyword != "pcb") {
            FRLogger::error("Specctra DSN file must start with a pcb scope");
            return false;
        }
        read_pcb_scope(par);
    } catch (const std::exception& e) {
        FRLogger::error("unable to read Specctra DSN file: " + std::string(e.what()));
        return false;
    }
    return true;
}

void DsnFile::read_pcb_scope(ReadScopeParameter& p_par) {
    std::string design_name = p_par.reader->read_string();
    // In a full implementation, we would use the design_name.

    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        if (keyword == "parser") {
            Parser parser;
            parser.read_scope(p_par);
        } else if (keyword == "resolution") {
            Resolution resolution;
            resolution.read_scope(p_par);
        } else if (keyword == "unit") {
            Unit unit;
            unit.read_scope(p_par);
        } else if (keyword == "structure") {
            Structure structure;
            structure.read_scope(p_par);
        } else if (keyword == "placement") {
            Placement placement;
            placement.read_scope(p_par);
        } else if (keyword == "library") {
            Library library;
            library.read_scope(p_par);
        } else if (keyword == "part_library") {
            PartLibrary part_library;
            part_library.read_scope(p_par);
        } else if (keyword == "network") {
            Network network;
            network.read_scope(p_par);
        } else if (keyword == "wiring") {
            Wiring wiring;
            wiring.read_scope(p_par);
        } else {
            // For now, skip unknown scopes to allow incremental implementation.
            p_par.reader->skip_scope();
        }
    }
    p_par.reader->expect_closing_parenthesis();
}

} // namespace specctra
} // namespace ds
