#include "designforms/specctra/Network.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Net.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "rules/BoardRules.h"

namespace ds {
namespace specctra {

Network::Network() : ScopeKeyword("network") {}

bool Network::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Network::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("network");
    auto board_pins = p_par.board->get_pins();
    for (int i = 1; i <= p_par.board->rules.nets.max_net_no(); ++i) {
        Net::write_scope(p_par, p_par.board->rules.nets.get(i), board_pins);
    }
    write_via_infos(p_par.board->rules, *p_par.file, *p_par.identifier_type);
    write_via_rules(p_par.board->rules, *p_par.file, *p_par.identifier_type);
    write_net_classes(p_par);
    p_par.file->end_scope();
}

void Network::write_via_infos(const BoardRules& p_rules, IndentFileWriter& p_file, const IdentifierType& p_identifier_type) {
    // Dummy implementation
}

void Network::write_via_rules(const BoardRules& p_rules, IndentFileWriter& p_file, const IdentifierType& p_identifier_type) {
    // Dummy implementation
}

void Network::write_net_classes(const WriteScopeParameter& p_par) {
    for (int i = 0; i < p_par.board->rules.net_classes.count(); ++i) {
        write_net_class(p_par.board->rules.net_classes.get(i), p_par);
    }
}

void Network::write_net_class(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par) {
    // Dummy implementation
}

void Network::write_circuit(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par) {
    // Dummy implementation
}

} // namespace specctra
} // namespace ds
