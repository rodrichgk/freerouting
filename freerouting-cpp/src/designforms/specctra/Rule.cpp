#include "designforms/specctra/Rule.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "rules/BoardRules.h"

namespace ds {
namespace specctra {

void Rule::write_default_rule(const WriteScopeParameter& p_par, int p_layer_no) {
    p_par.file->start_scope();
    p_par.file->write("rule");
    // write the trace width
    if (auto* default_net_class = p_par.board->rules.get_default_net_class()) {
        double trace_width = 2 * p_par.coordinate_transform->board_to_dsn(default_net_class->get_trace_half_width(0));
        p_par.file->new_line();
        p_par.file->write("(width ");
        p_par.file->write(std::to_string(trace_width));
        p_par.file->write(")");
    }

    // write the default clearance rule
    int default_cl_no = 0; // Assuming 0 is default
    int default_board_clearance = p_par.board->rules.clearance_matrix.get_value(default_cl_no, default_cl_no, p_layer_no, false);
    double default_clearance = p_par.coordinate_transform->board_to_dsn(default_board_clearance);
    p_par.file->new_line();
    p_par.file->write("(clearance ");
    p_par.file->write(std::to_string(default_clearance));
    p_par.file->write(")");

    // write the smd_to_turn_gap
    double smd_to_turn_dist = p_par.coordinate_transform->board_to_dsn(p_par.board->rules.get_pin_edge_to_turn_dist());
    p_par.file->new_line();
    p_par.file->write("(clearance ");
    p_par.file->write(std::to_string(smd_to_turn_dist));
    p_par.file->write(" (type smd_to_turn_gap))");

    write_named_clearance_rules(p_par, p_layer_no);

    p_par.file->end_scope();
}

void Rule::write_named_clearance_rules(const WriteScopeParameter& p_par, int p_layer) {
    const auto& cl_matrix = p_par.board->rules.clearance_matrix;
    int cl_count = cl_matrix.get_class_count();

    for (int i = 1; i < cl_count; ++i) {
        if (cl_matrix.get_name(i) == "default") {
            continue;
        }

        int curr_board_clearance = cl_matrix.get_value(i, i, p_layer, false);
        double curr_clearance = p_par.coordinate_transform->board_to_dsn(curr_board_clearance);

        p_par.file->new_line();
        p_par.file->write("(clearance ");
        p_par.file->write(std::to_string(curr_clearance));
        p_par.file->write(" (type ");
        p_par.identifier_type->write(cl_matrix.get_name(i), *p_par.file);
        p_par.file->write("))");
    }
}

void Rule::write_item_clearance_class(const std::string& p_name, IndentFileWriter& p_file, const IdentifierType& p_identifier_type) {
    p_file.new_line();
    p_file.write("(clearance_class ");
    p_identifier_type.write(p_name, p_file);
    p_file.write(")");
}

void Rule::write_layer_rule(const WriteScopeParameter& p_par, int p_layer_no) {
    p_par.file->start_scope();
    p_par.file->write("layer_rule ");

    const auto* curr_board_layer = p_par.board->layer_structure.arr[p_layer_no];
    p_par.file->write(curr_board_layer->name);
    p_par.file->start_scope();
    p_par.file->write("rule ");

    if (auto* default_net_class = p_par.board->rules.get_default_net_class()) {
        int curr_trace_half_width = default_net_class->get_trace_half_width(p_layer_no);
        double trace_width = 2 * p_par.coordinate_transform->board_to_dsn(curr_trace_half_width);
        p_par.file->new_line();
        p_par.file->write("(width ");
        p_par.file->write(std::to_string(trace_width));
        p_par.file->write(") ");
    }
    p_par.file->end_scope();
    p_par.file->end_scope();
}

void Rule::write_scope(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("rule");

    int default_trace_half_width = p_net_class->get_trace_half_width(0);
    double trace_width = 2 * p_par.coordinate_transform->board_to_dsn(default_trace_half_width);
    p_par.file->new_line();
    p_par.file->write("(width ");
    p_par.file->write(std::to_string(trace_width));
    p_par.file->write(")");
    p_par.file->end_scope();
    for (int i = 1; i < p_par.board->layer_structure.arr.size(); ++i) {
        if (p_net_class->get_trace_half_width(i) != default_trace_half_width) {
            write_layer_rule(p_par, i);
        }
    }
}

void Rule::write_scope(const app::freerouting::rules::Net* p_net, const WriteScopeParameter& p_par) {
    if (p_net->get_class() != p_par.board->rules.get_default_net_class()) {
        write_scope(p_net->get_class(), p_par);
    }
}

} // namespace specctra
} // namespace ds
