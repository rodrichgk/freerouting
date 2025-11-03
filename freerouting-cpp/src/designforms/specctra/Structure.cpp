#include "designforms/specctra/Structure.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "logger/FRLogger.h"
#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"
#include "board/BoardManager.h"
#include "board/BoardOutline.h"
#include "designforms/specctra/Rectangle.h"
#include "geometry/planar/PolylineShape.h"

namespace ds {
namespace specctra {

Structure::Structure() : ScopeKeyword("structure") {}

bool Structure::read_scope(ReadScopeParameter& p_par) {
    auto* board = p_par.board_manager->get_routing_board();
    if (!board) return false;

    std::vector<app::freerouting::board::Layer> parsed_layers;

    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        if (keyword == "layer") {
            std::string layer_name = p_par.reader->read_string();
            bool is_signal = false;
            p_par.reader->expect_opening_parenthesis();
            std::string type_keyword = p_par.reader->read_token();
            if (type_keyword == "type") {
                std::string type_val = p_par.reader->read_token();
                if (type_val == "signal") {
                    is_signal = true;
                }
            }
            p_par.reader->expect_closing_parenthesis();
            parsed_layers.emplace_back(layer_name, is_signal);
        } else if (keyword == "boundary") {
            p_par.reader->expect_opening_parenthesis();
            std::string shape_keyword = p_par.reader->read_token();
            if (shape_keyword == "rect") {
                p_par.reader->read_token(); // Skip layer
                std::vector<double> coors;
                for (int i = 0; i < 4; ++i) {
                    coors.push_back(std::stod(p_par.reader->read_token()));
                }
                ds::specctra::Rectangle rect(nullptr, coors);
                auto* board_shape = rect.transform_to_board(board->communication.coordinate_transform);
                if (auto* polyline_shape = dynamic_cast<app::freerouting::geometry::planar::PolylineShape*>(board_shape)) {
                    std::vector<app::freerouting::geometry::planar::PolylineShape*> shapes = { polyline_shape };
                    board->add_item(std::make_unique<BoardOutline>(shapes, 0, 0, board));
                }
            }
            p_par.reader->expect_closing_parenthesis();
        } else if (keyword == "via") {
            std::string via_name = p_par.reader->read_token();
            while (via_name != ")") {
                Padstack* padstack = board->library.padstacks->get(via_name);
                if (padstack) {
                    board->library.add_via_padstack(padstack);
                }
                via_name = p_par.reader->read_token();
            }
            // Closing parenthesis already consumed
            continue;
        } else if (keyword == "rule") {
            p_par.reader->expect_opening_parenthesis();
            std::string rule_keyword = p_par.reader->read_token();
            if (rule_keyword == "width") {
                double dsn_width = std::stod(p_par.reader->read_token());
                int board_width = board->communication.coordinate_transform.dsn_to_board(dsn_width);
                board->rules.get_default_net_class()->set_trace_half_width(0, board_width / 2);
            } else if (rule_keyword == "clearance") {
                double dsn_clearance = std::stod(p_par.reader->read_token());
                int board_clearance = board->communication.coordinate_transform.dsn_to_board(dsn_clearance);
                board->rules.clearance_matrix.set_value(0, 0, board_clearance);
            }
            p_par.reader->expect_closing_parenthesis();
        } else if (keyword == "snap_angle") {
            std::string angle_str = p_par.reader->read_token();
            if (angle_str == "ninety_degree") {
                board->rules.set_trace_angle_restriction(AngleRestriction::NINETY_DEGREE);
            } else if (angle_str == "fortyfive_degree") {
                board->rules.set_trace_angle_restriction(AngleRestriction::FORTYFIVE_DEGREE);
            } else {
                board->rules.set_trace_angle_restriction(AngleRestriction::NONE);
            }
        } else if (keyword == "control") {
            p_par.reader->expect_opening_parenthesis();
            std::string control_keyword = p_par.reader->read_token();
            if (control_keyword == "via_at_smd") {
                std::string value = p_par.reader->read_token();
                bool allowed = (value == "on");
                for (int i = 0; i < board->rules.via_infos.count(); ++i) {
                    board->rules.via_infos.get(i)->set_attach_smd_allowed(allowed);
                }
            }
            p_par.reader->expect_closing_parenthesis();
        } else {
            p_par.reader->skip_scope();
        }
        p_par.reader->expect_closing_parenthesis();
    }

    if (!parsed_layers.empty()) {
        board->layer_structure = LayerStructure(parsed_layers);
    }

    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Structure::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("structure");

    write_layers(p_par);
    write_boundaries(p_par);
    write_via_padstacks(p_par);
    write_default_rules(p_par);
    write_snap_angle(p_par);
    write_control_scope(p_par);
    write_conduction_areas(p_par);
    write_keepouts(p_par);

    p_par.file->end_scope();
}

void Structure::write_layers(const WriteScopeParameter& p_par) {
    for (int i = 0; i < p_par.board->layer_structure.arr.size(); ++i) {
        bool write_layer_rule = p_par.board->rules.get_default_net_class()->get_trace_half_width(i) != p_par.board->rules.get_default_net_class()->get_trace_half_width(0) || !clearance_equals(p_par.board->rules.clearance_matrix, i, 0);
        Layer::write_scope(p_par, i, write_layer_rule);
    }
}

void Structure::write_boundaries(const WriteScopeParameter& p_par) {
    // write the bounding box
    p_par.file->start_scope();
    p_par.file->write("boundary");
    auto bounds = p_par.board->get_bounding_box();
    auto rect_coor = p_par.coordinate_transform->board_to_dsn(bounds);
    Rectangle bounding_rectangle(Layer::PCB.get(), rect_coor);
    bounding_rectangle.write_scope(*p_par.file, *p_par.identifier_type);
    p_par.file->end_scope();

    // Find and write the board outline
    for (const auto& item : p_par.board->get_items()) {
        if (auto* outline = dynamic_cast<BoardOutline*>(item)) {
            for (int i = 0; i < outline->shape_count(); ++i) {
                auto outline_shape = p_par.coordinate_transform->board_to_dsn(*outline->get_shape(i), Layer::SIGNAL.get());
                if (outline_shape) {
                    p_par.file->start_scope();
                    p_par.file->write("boundary");
                    outline_shape->write_scope(*p_par.file, *p_par.identifier_type);
                    p_par.file->end_scope();
                }
            }
            break; // Assume only one outline
        }
    }
}

void Structure::write_via_padstacks(const WriteScopeParameter& p_par) {
    p_par.file->new_line();
    p_par.file->write("(via");
    for (int i = 0; i < p_par.board->library.via_padstack_count(); ++i) {
        Padstack* curr_padstack = p_par.board->library.get_via_padstack(i);
        if (curr_padstack) {
            p_par.file->write(" ");
            p_par.identifier_type->write(curr_padstack->name, *p_par.file);
        }
    }
    p_par.file->write(")");
}

void Structure::write_default_rules(const WriteScopeParameter& p_par) {
    Rule::write_default_rule(p_par, 0);
}

void Structure::write_snap_angle(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("snap_angle ");
    p_par.file->new_line();

    AngleRestriction angle_restriction = p_par.board->rules.get_trace_angle_restriction();
    if (angle_restriction == AngleRestriction::NINETY_DEGREE) {
        p_par.file->write("ninety_degree");
    } else if (angle_restriction == AngleRestriction::FORTYFIVE_DEGREE) {
        p_par.file->write("fortyfive_degree");
    } else {
        p_par.file->write("none");
    }
    p_par.file->end_scope();
}

void Structure::write_control_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("control");
    p_par.file->new_line();
    p_par.file->write("(via_at_smd ");
    bool via_at_smd_allowed = false;
    for (int i = 0; i < p_par.board->rules.via_infos.count(); ++i) {
        if (p_par.board->rules.via_infos.get(i)->attach_smd_allowed()) {
            via_at_smd_allowed = true;
            break;
        }
    }
    if (via_at_smd_allowed) {
        p_par.file->write("on)");
    } else {
        p_par.file->write("off)");
    }
    p_par.file->end_scope();
}

static void write_keepout_scope(const WriteScopeParameter& p_par, const ObstacleArea* p_keepout) {
    const auto* keepout_area = p_keepout->get_area();
    if (!keepout_area) return;

    int layer_no = p_keepout->get_layer();
    const auto* board_layer = p_par.board->layer_structure.arr[layer_no];
    ds::specctra::Layer keepout_layer(board_layer->name, layer_no, board_layer->is_signal);

    const auto* boundary_shape = keepout_area->get_border();
    const auto& holes = keepout_area->get_holes();

    p_par.file->start_scope();
    if (dynamic_cast<const ViaObstacleArea*>(p_keepout)) {
        p_par.file->write("via_keepout");
    } else {
        p_par.file->write("keepout");
    }

    auto dsn_shape = p_par.coordinate_transform->board_to_dsn(*boundary_shape, &keepout_layer);
    if (dsn_shape) {
        dsn_shape->write_scope(*p_par.file, *p_par.identifier_type);
    }

    for (const auto& hole : holes) {
        auto dsn_hole = p_par.coordinate_transform->board_to_dsn(*hole, &keepout_layer);
        if (dsn_hole) {
            // dsn_hole->write_hole_scope(*p_par.file, *p_par.identifier_type);
        }
    }

    if (p_keepout->clearance_class_no() > 0) {
        std::string clearance_name = p_par.board->rules.clearance_matrix.get_name(p_keepout->clearance_class_no());
        if (clearance_name != "default") {
            Rule::write_item_clearance_class(clearance_name, *p_par.file, *p_par.identifier_type);
        }
    }
    p_par.file->end_scope();
}

void Structure::write_conduction_areas(const WriteScopeParameter& p_par) {
    for (const auto& item : p_par.board->get_items()) {
        if (auto* area = dynamic_cast<ConductionArea*>(item)) {
            if (!p_par.board->layer_structure.arr[area->get_layer()].is_signal) {
                Plane::write_scope(p_par, area);
            }
        }
    }
}

void Structure::write_keepouts(const WriteScopeParameter& p_par) {
    for (const auto& item : p_par.board->get_items()) {
        if (auto* keepout = dynamic_cast<ObstacleArea*>(item)) {
            if (keepout->get_component_no() != 0) {
                continue;
            }
            if (dynamic_cast<ConductionArea*>(item)) {
                continue;
            }
            write_keepout_scope(p_par, keepout);
        }
    }
}

} // namespace specctra
} // namespace ds
