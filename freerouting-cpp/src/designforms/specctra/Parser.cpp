#include "designforms/specctra/Parser.h"
#include "designforms/specctra/ReadScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "datastructures/IdentifierType.h"

namespace ds {
namespace specctra {

Parser::Parser() : ScopeKeyword("parser") {}

#include "board/BoardManager.h"
#include "board/BasicBoard.h"

#include "designforms/specctra/SpecctraReader.h"

bool Parser::read_scope(ReadScopeParameter& p_par) {
    auto* board = p_par.board_manager->get_routing_board();
    if (!board) return false;

    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        if (keyword == "string_quote") {
            board->communication.specctra_parser_info.string_quote = p_par.reader->read_string();
        } else if (keyword == "space_in_quoted_tokens") {
            p_par.reader->read_token(); // read 'on' or 'off'
        } else if (keyword == "host_cad") {
            board->communication.specctra_parser_info.host_cad = p_par.reader->read_string();
        } else if (keyword == "host_version") {
            board->communication.specctra_parser_info.host_version = p_par.reader->read_string();
        } else if (keyword == "constant") {
            std::vector<std::string> constant_values;
            std::string next_token = p_par.reader->read_token();
            while (next_token != ")") {
                constant_values.push_back(next_token);
                next_token = p_par.reader->read_token();
            }
            board->communication.specctra_parser_info.constants.push_back(constant_values);
            // The closing parenthesis was consumed by the loop, so we continue to the next iteration.
            continue;
        } else {
            p_par.reader->skip_scope();
        }
        p_par.reader->expect_closing_parenthesis();
    }
    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Parser::write_scope(IndentFileWriter& p_file, const Communication::SpecctraParserInfo& p_parser_info, const IdentifierType& p_identifier_type, bool p_reduced) {
    p_file.start_scope();
    p_file.write("parser");
    if (!p_reduced) {
        p_file.new_line();
        p_file.write("(string_quote ");
        p_file.write(p_parser_info.string_quote);
        p_file.write(")");
        p_file.new_line();
        p_file.write("(space_in_quoted_tokens on)");
    }
    if (p_parser_info.host_cad) {
        p_file.new_line();
        p_file.write("(host_cad ");
        p_identifier_type.write(*p_parser_info.host_cad, p_file);
        p_file.write(")");
    }
    if (p_parser_info.host_version) {
        p_file.new_line();
        p_file.write("(host_version ");
        p_identifier_type.write(*p_parser_info.host_version, p_file);
        p_file.write(")");
    }
    for (const auto& curr_constant : p_parser_info.constants) {
        p_file.new_line();
        p_file.write("(constant ");
        for (const auto& val : curr_constant) {
            p_identifier_type.write(val, p_file);
            p_file.write(" ");
        }
        p_file.write(")");
    }
    if (p_parser_info.write_resolution) {
        p_file.new_line();
        p_file.write("(write_resolution ");
        p_file.write(p_parser_info.write_resolution->char_name.substr(0, 1));
        p_file.write(" ");
        p_file.write(std::to_string(p_parser_info.write_resolution->positive_int));
        p_file.write(")");
    }
    if (!p_reduced) {
        p_file.new_line();
        p_file.write("(generated_by_freerouting)");
    }
    p_file.end_scope();
}

} // namespace specctra
} // namespace ds
