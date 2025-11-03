#ifndef RESOLUTION_H
#define RESOLUTION_H

#include "ScopeKeyword.h"

class Resolution : public ScopeKeyword {
public:
    Resolution();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(IndentFileWriter& p_file, const Communication& p_communication);
};

#endif // RESOLUTION_H
