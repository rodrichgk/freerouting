#ifndef SCOPE_KEYWORD_H
#define SCOPE_KEYWORD_H

#include "Keyword.h"

// Forward declaration
class ReadScopeParameter;

class ScopeKeyword : public Keyword {
public:
    explicit ScopeKeyword(const std::string& p_name);
    virtual bool read_scope(ReadScopeParameter& p_par) = 0;
};

#endif // SCOPE_KEYWORD_H
