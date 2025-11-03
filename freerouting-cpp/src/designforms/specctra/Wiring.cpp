#include "designforms/specctra/Wiring.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "board/Trace.h"
#include "board/Via.h"
#include "board/ConductionArea.h"

namespace ds {
namespace specctra {

Wiring::Wiring() : ScopeKeyword("wiring") {}

bool Wiring::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

void Wiring::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("wiring");

    auto board_traces = p_par.board->get_traces();
    for (const auto& trace : board_traces) {
        write_wire_scope(p_par, trace);
    }

    auto board_vias = p_par.board->get_vias();
    for (const auto& via : board_vias) {
        write_via_scope(p_par, via);
    }

    auto board_conduction_areas = p_par.board->get_conduction_areas();
    for (const auto& area : board_conduction_areas) {
        if (p_par.board->layer_structure.arr[area->get_layer()].is_signal) {
            write_conduction_area_scope(p_par, area);
        }
    }

    p_par.file->end_scope();
}

static void write_net(const app::freerouting::rules::Net* p_net, IndentFileWriter& p_file, const IdentifierType& p_identifier_type) {
    p_file.new_line();
    p_file.write("(");
    ds::specctra::Net::write_net_id(p_net, p_file, p_identifier_type);
    p_file.write(")");
}

static void write_fixed_state(IndentFileWriter& p_file, FixedState p_fixed_state) {
    if (p_fixed_state == FixedState::NOT_FIXED) {
        return;
    }
    p_file.new_line();
    p_file.write("(type ");
    if (p_fixed_state == FixedState::SHOVE_FIXED) {
        p_file.write("shove_fixed)");
    } else if (p_fixed_state == FixedState::SYSTEM_FIXED) {
        p_file.write("fix)");
    } else {
        p_file.write("protect)");
    }
}

void Wiring::write_wire_scope(const WriteScopeParameter& p_par, const Trace* p_wire) {
    const auto* curr_wire = dynamic_cast<const PolylineTrace*>(p_wire);
    if (!curr_wire) return;

    int layer_no = curr_wire->get_layer();
    const auto* board_layer = p_par.board->layer_structure.arr[layer_no];
    ds::specctra::Layer curr_layer(board_layer->name, layer_no, board_layer->is_signal);
    double wire_width = p_par.coordinate_transform->board_to_dsn(2 * curr_wire->get_half_width());
    auto* wire_net = curr_wire->get_net();
    if (!wire_net) return;

    p_par.file->start_scope();
    p_par.file->write("wire");

    if (p_par.compat_mode) {
        const auto& corner_arr = curr_wire->polyline()->get_corner_arr();
        std::vector<double> coors;
        coors.reserve(corner_arr.size() * 2);
        for (const auto& corner : corner_arr) {
            auto dsn_coor = p_par.coordinate_transform->board_to_dsn(corner.to_float());
            coors.push_back(dsn_coor[0]);
            coors.push_back(dsn_coor[1]);
        }
        ds::specctra::PolygonPath curr_path(&curr_layer, wire_width, coors);
        curr_path.write_scope(*p_par.file, *p_par.identifier_type);
    } else {
        const auto& line_arr = curr_wire->polyline()->arr;
        std::vector<double> coors;
        coors.reserve(line_arr.size() * 4);
        for (const auto& line : line_arr) {
            auto dsn_a = p_par.coordinate_transform->board_to_dsn(line->a.to_float());
            auto dsn_b = p_par.coordinate_transform->board_to_dsn(line->b.to_float());
            coors.push_back(dsn_a[0]);
            coors.push_back(dsn_a[1]);
            coors.push_back(dsn_b[0]);
            coors.push_back(dsn_b[1]);
        for (const auto& corner : corner_arr) {
            auto dsn_coor = p_par.coordinate_transform->board_to_dsn(corner.to_float());
            coors.push_back(dsn_coor[0]);
            coors.push_back(dsn_coor[1]);
        }
        ds::specctra::PolygonPath curr_path(&curr_layer, wire_width, coors);
        curr_path.write_scope(*p_par.file, *p_par.identifier_type);
    }

    write_net(wire_net, *p_par.file, *p_par.identifier_type);
    Rule::write_item_clearance_class(p_par.board->rules.clearance_matrix.get_name(p_wire->clearance_class_no()), *p_par.file, *p_par.identifier_type);
    write_fixed_state(*p_par.file, curr_wire->get_fixed_state());
    p_par.file->end_scope();
}

void Wiring::write_via_scope(const WriteScopeParameter& p_par, const Via* p_via) {
    const auto* via_padstack = p_via->get_padstack();
    if (!via_padstack) return;

    auto via_location = p_par.coordinate_transform->board_to_dsn(p_via->get_center()->to_float());
    auto* via_net = p_via->get_net();

    p_par.file->start_scope();
    p_par.file->write("via ");
    p_par.identifier_type->write(via_padstack->name, *p_par.file);
    for(double val : via_location) {
        p_par.file->write(" ");
        p_par.file->write(std::to_string(val));
    }

    if (via_net) {
        write_net(via_net, *p_par.file, *p_par.identifier_type);
    }
    Rule::write_item_clearance_class(p_par.board->rules.clearance_matrix.get_name(p_via->clearance_class_no()), *p_par.file, *p_par.identifier_type);
    write_fixed_state(*p_par.file, p_via->get_fixed_state());
    p_par.file->end_scope();
}

void Wiring::write_conduction_area_scope(const WriteScopeParameter& p_par, const ConductionArea* p_conduction_area) {
    auto* net = p_conduction_area->get_net();
    if (!net) return;

    const auto* curr_area = p_conduction_area->get_area();
    int layer_no = p_conduction_area->get_layer();
    const auto* board_layer = p_par.board->layer_structure.arr[layer_no];
    ds::specctra::Layer conduction_layer(board_layer->name, layer_no, board_layer->is_signal);

    const auto* boundary_shape = curr_area->get_border();
    const auto& holes = curr_area->get_holes();

    p_par.file->start_scope();
    p_par.file->write("wire ");
    auto dsn_shape = p_par.coordinate_transform->board_to_dsn(*boundary_shape, &conduction_layer);
    if (dsn_shape) {
        dsn_shape->write_scope(*p_par.file, *p_par.identifier_type);
    }

    for (const auto& hole : holes) {
        auto dsn_hole = p_par.coordinate_transform->board_to_dsn(*hole, &conduction_layer);
        if (dsn_hole) {
            dsn_hole->write_hole_scope(*p_par.file, *p_par.identifier_type);
        }
    }

    write_net(net, *p_par.file, *p_par.identifier_type);
    Rule::write_item_clearance_class(p_par.board->rules.clearance_matrix.get_name(p_conduction_area->clearance_class_no()), *p_par.file, *p_par.identifier_type);
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
