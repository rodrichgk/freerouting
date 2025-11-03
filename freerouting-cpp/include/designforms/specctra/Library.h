#ifndef DS_SPECCTRA_LIBRARY_H
#define DS_SPECCTRA_LIBRARY_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;
class Padstack;

namespace ds {
namespace specctra {

class Library : public ScopeKeyword {
public:
    Library();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);

private:
    static void write_padstack_scope(const WriteScopeParameter& p_par, const Padstack* p_padstack);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_LIBRARY_H
