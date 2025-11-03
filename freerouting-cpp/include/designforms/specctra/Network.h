#ifndef DS_SPECCTRA_NETWORK_H
#define DS_SPECCTRA_NETWORK_H

#include "designforms/specctra/ScopeKeyword.h"

// Forward declarations
class WriteScopeParameter;
class BoardRules;
class IndentFileWriter;
class IdentifierType;

namespace ds {
namespace specctra {

class Network : public ScopeKeyword {
public:
    Network();
    bool read_scope(ReadScopeParameter& p_par) override;
    static void write_scope(const WriteScopeParameter& p_par);

private:
    static void write_via_infos(const BoardRules& p_rules, IndentFileWriter& p_file, const IdentifierType& p_identifier_type);
    static void write_via_rules(const BoardRules& p_rules, IndentFileWriter& p_file, const IdentifierType& p_identifier_type);
    static void write_net_classes(const WriteScopeParameter& p_par);
    static void write_net_class(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par);
    static void write_circuit(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_NETWORK_H
