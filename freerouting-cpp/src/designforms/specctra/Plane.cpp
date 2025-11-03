#include "designforms/specctra/Plane.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "board/ConductionArea.h"

namespace ds {
namespace specctra {

Plane::Plane() : ScopeKeyword("plane") {}

bool Plane::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Plane::write_scope(const WriteScopeParameter& p_par, const ConductionArea* p_conduction) {
    if (p_conduction->net_count() != 1) {
        return;
    }
    auto* net = p_par.board->rules.nets.get(p_conduction->get_net_no(0));
    if (!net) {
        return;
    }
    const auto* curr_area = p_conduction->get_area();
    int layer_no = p_conduction->get_layer();
    const auto* board_layer = p_par.board->layer_structure.arr[layer_no];
    ds::specctra::Layer plane_layer(board_layer->name, layer_no, board_layer->is_signal);

    const auto* boundary_shape = curr_area->get_border();
    const auto& holes = curr_area->get_holes();

    p_par.file->start_scope();
    p_par.file->write("plane ");
    p_par.identifier_type->write(net->name, *p_par.file);

    auto dsn_shape = p_par.coordinate_transform->board_to_dsn(*boundary_shape, &plane_layer);
    if (dsn_shape) {
        dsn_shape->write_scope(*p_par.file, *p_par.identifier_type);
    }

    for (const auto& hole : holes) {
        auto dsn_hole = p_par.coordinate_transform->board_to_dsn(*hole, &plane_layer);
        if (dsn_hole) {
            dsn_hole->write_hole_scope(*p_par.file, *p_par.identifier_type);
        }
    }
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
