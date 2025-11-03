#ifndef WRITE_SCOPE_PARAMETER_H
#define WRITE_SCOPE_PARAMETER_H

#include "boardgraphics/CoordinateTransform.h"

// Forward declarations
class BasicBoard;
class IndentFileWriter;
class IdentifierType;
class RouterSettings;

class WriteScopeParameter {
public:
    const BasicBoard* board;
    const RouterSettings* autoroute_settings;
    IndentFileWriter* file;
    const IdentifierType* identifier_type;
    const CoordinateTransform* coordinate_transform;
    bool compat_mode;

    WriteScopeParameter(const BasicBoard* p_board, const RouterSettings* p_autoroute_settings, IndentFileWriter* p_file, const IdentifierType* p_identifier_type, const CoordinateTransform* p_coordinate_transform, bool p_compat_mode)
        : board(p_board), autoroute_settings(p_autoroute_settings), file(p_file), identifier_type(p_identifier_type), coordinate_transform(p_coordinate_transform), compat_mode(p_compat_mode) {}
};

#endif // WRITE_SCOPE_PARAMETER_H
