#include "designforms/specctra/Parser.h"
#include "designforms/specctra/ReadScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "datastructures/IdentifierType.h"

namespace ds {
namespace specctra {

Parser::Parser() : ScopeKeyword("parser") {}

bool Parser::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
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
