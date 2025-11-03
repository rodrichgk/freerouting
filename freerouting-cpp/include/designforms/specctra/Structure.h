#ifndef DS_SPECCTRA_STRUCTURE_H
#define DS_SPECCTRA_STRUCTURE_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;

namespace ds {
namespace specctra {

class Structure : public ScopeKeyword {
public:
    Structure();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);

private:
    static void write_layers(const WriteScopeParameter& p_par);
    static void write_boundaries(const WriteScopeParameter& p_par);
    static void write_via_padstacks(const WriteScopeParameter& p_par);
    static void write_default_rules(const WriteScopeParameter& p_par);
    static void write_snap_angle(const WriteScopeParameter& p_par);
    static void write_control_scope(const WriteScopeParameter& p_par);
    static void write_conduction_areas(const WriteScopeParameter& p_par);
    static void write_keepouts(const WriteScopeParameter& p_par);
    static void write_keepout_scope(const WriteScopeParameter& p_par, const ObstacleArea* p_keepout);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_STRUCTURE_H
