#include "designforms/specctra/Net.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "rules/Net.h"

namespace ds {
namespace specctra {

Net::Net(const Id& p_id) : id(p_id) {}

bool Net::Id::operator<(const Id& other) const {
    if (name != other.name) {
        return name < other.name;
    }
    return subnet_number < other.subnet_number;
}

bool Net::Pin::operator<(const Pin& other) const {
    if (component_name != other.component_name) {
        return component_name < other.component_name;
    }
    return pin_name < other.pin_name;
}

void Net::write_net_id(const app::freerouting::rules::Net* p_net, IndentFileWriter& p_file, const IdentifierType& p_identifier_type) {
    p_identifier_type.write(p_net->name, p_file);
    if (p_net->subnet_number > 0) {
        p_file.write(" ");
        p_file.write(std::to_string(p_net->subnet_number));
    }
}

void Net::write_scope(const WriteScopeParameter& p_par, const app::freerouting::rules::Net* p_net, const std::vector<app::freerouting::board::Pin*>& p_board_pins) {
    if (!p_net) {
        return;
    }
    p_par.file->start_scope();
    p_par.file->write("net ");
    write_net_id(p_net, *p_par.file, *p_par.identifier_type);
    p_par.file->new_line();
    p_par.file->write("(pins");
    for (const auto& curr_pin : p_board_pins) {
        if (curr_pin->contained_in_net(p_net->net_number)) {
            p_par.file->write(" ");
            const auto* curr_comp = p_par.board->components.get(curr_pin->get_component_no());
            p_par.identifier_type->write(curr_comp->name, *p_par.file);
            p_par.file->write("-");
            const auto* package_pin = curr_comp->get_package()->get_pin(curr_pin->get_index_in_package());
            p_par.identifier_type->write(package_pin->name, *p_par.file);
        }
    }
    p_par.file->write(")");

    if (p_net->get_class()) {
        Rule::write_scope(p_net, p_par);
    }
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
