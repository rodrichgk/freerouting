#ifndef DS_SPECCTRA_PLANE_H
#define DS_SPECCTRA_PLANE_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;
class ConductionArea;

namespace ds {
namespace specctra {

class Plane : public ScopeKeyword {
public:
    Plane();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par, const ConductionArea* p_conduction);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_PLANE_H
