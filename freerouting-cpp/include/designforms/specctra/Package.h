#ifndef DS_SPECCTRA_PACKAGE_H
#define DS_SPECCTRA_PACKAGE_H

#include <string>
#include <vector>

// Forward declarations
class WriteScopeParameter;
namespace app { namespace freerouting { namespace core {
    class Package;
} } }

namespace ds {
namespace specctra {

class Package {
public:
    // Dummy implementation
    static void write_placement_scope(const WriteScopeParameter& p_par, const app::freerouting::core::Package* p_package);
    static void write_scope(const WriteScopeParameter& p_par, const app::freerouting::core::Package* p_package);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_PACKAGE_H
