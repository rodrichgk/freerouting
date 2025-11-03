#ifndef DS_SPECCTRA_WIRING_H
#define DS_SPECCTRA_WIRING_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;
class Trace;
class Via;
class ConductionArea;

namespace ds {
namespace specctra {

class Wiring : public ScopeKeyword {
public:
    Wiring();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);

private:
    static void write_wire_scope(const WriteScopeParameter& p_par, const Trace* p_wire);
    static void write_via_scope(const WriteScopeParameter& p_par, const Via* p_via);
    static void write_conduction_area_scope(const WriteScopeParameter& p_par, const ConductionArea* p_conduction_area);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_WIRING_H
