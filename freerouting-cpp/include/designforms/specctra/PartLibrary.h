#ifndef DS_SPECCTRA_PART_LIBRARY_H
#define DS_SPECCTRA_PART_LIBRARY_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;

namespace ds {
namespace specctra {

class PartLibrary : public ScopeKeyword {
public:
    PartLibrary();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_PART_LIBRARY_H
