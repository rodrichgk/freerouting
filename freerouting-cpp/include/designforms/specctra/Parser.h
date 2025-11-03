#ifndef DS_SPECCTRA_PARSER_H
#define DS_SPECCTRA_PARSER_H

#include "designforms/specctra/ScopeKeyword.h"
#include "board/Communication.h"

// Forward declarations
class IndentFileWriter;
class IdentifierType;

namespace ds {
namespace specctra {

class Parser : public ScopeKeyword {
public:
    Parser();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(IndentFileWriter& p_file, const Communication::SpecctraParserInfo& p_parser_info, const IdentifierType& p_identifier_type, bool p_reduced);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_PARSER_H
