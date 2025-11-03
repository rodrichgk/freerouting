#include "designforms/specctra/Layer.h"

namespace ds {
namespace specctra {

Layer* const Layer::PCB = new Layer("pcb", -1, false);
Layer* const Layer::SIGNAL = new Layer("signal", -1, true);

Layer::Layer(std::string p_name, int p_no, bool p_is_signal, const std::vector<std::string>& p_net_names)
    : name(std::move(p_name)), no(p_no), is_signal(p_is_signal), net_names(p_net_names) {}

Layer::Layer(std::string p_name, int p_no, bool p_is_signal)
    : name(std::move(p_name)), no(p_no), is_signal(p_is_signal) {}

void Layer::write_scope(const WriteScopeParameter& p_par, int p_layer_no, bool p_write_layer_rule) {
    const auto& board_layer = p_par.board->layer_structure.arr[p_layer_no];
    p_par.file->start_scope();
    p_par.file->write("layer ");
    p_par.identifier_type->write(board_layer->name, *p_par.file);
    p_par.file->new_line();
    p_par.file->write("(type ");
    if (board_layer->is_signal) {
        p_par.file->write("signal");
    } else {
        p_par.file->write("power");
    }
    p_par.file->write(")");

    if (p_write_layer_rule) {
        Rule::write_layer_rule(p_par, p_layer_no);
    }
    p_par.file->end_scope();
}

}
}
