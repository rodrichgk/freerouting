#ifndef UNIT_H
#define UNIT_H

#include "ScopeKeyword.h"

class Unit : public ScopeKeyword {
public:
    Unit();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(IndentFileWriter& p_file, app::freerouting::board::Unit p_unit);
};

#endif // UNIT_H
