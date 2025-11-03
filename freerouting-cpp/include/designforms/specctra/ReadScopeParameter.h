#ifndef READ_SCOPE_PARAMETER_H
#define READ_SCOPE_PARAMETER_H

#include "designforms/specctra/SpecctraReader.h"
#include "BoardManager.h"

namespace ds {
namespace specctra {

class ReadScopeParameter {
public:
    SpecctraReader* const reader;
    BoardManager* const board_manager;

    ReadScopeParameter(SpecctraReader* p_reader, BoardManager* p_board_manager)
        : reader(p_reader), board_manager(p_board_manager) {}
};

} // namespace specctra
} // namespace ds

#endif // READ_SCOPE_PARAMETER_H
