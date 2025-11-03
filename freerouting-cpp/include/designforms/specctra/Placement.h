#ifndef DS_SPECCTRA_PLACEMENT_H
#define DS_SPECCTRA_PLACEMENT_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;

namespace ds {
namespace specctra {

class Placement : public ScopeKeyword {
public:
    Placement();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_PLACEMENT_H
