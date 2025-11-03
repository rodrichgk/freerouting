#include "designforms/specctra/Component.h"

namespace ds {
namespace specctra {

Component::Component() : ScopeKeyword("component") {}

bool Component::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
}

static void write_pin_info(const WriteScopeParameter& p_par, const ::Component* p_component, int p_pin_no) {
    if (!p_component->is_placed()) {
        return;
    }
    const auto* package_pin = p_component->get_package()->get_pin(p_pin_no);
    if (!package_pin) {
        return;
    }
    const auto* component_pin = p_par.board->get_pin(p_component->no, p_pin_no);
    if (!component_pin) {
        return;
    }
    std::string cl_class_name = p_par.board->rules.clearance_matrix.get_name(component_pin->clearance_class_no());
    if (cl_class_name.empty()) {
        return;
    }
    p_par.file->new_line();
    p_par.file->write("(pin ");
    p_par.identifier_type->write(package_pin->name, *p_par.file);
    p_par.file->write(" (clearance_class ");
    p_par.identifier_type->write(cl_class_name, *p_par.file);
    p_par.file->write("))");
    p_par.file->new_line();
    p_par.file->write("(pin_shape ");
    p_par.identifier_type->write(package_pin->name, *p_par.file);
    p_par.file->write(" (shape_type ");
    p_par.identifier_type->write(package_pin->shape_type, *p_par.file);
    p_par.file->write("))");
    if (!package_pin->layer_stack.empty()) {
        p_par.file->new_line();
        p_par.file->write("(pin_layer_stack ");
        p_par.identifier_type->write(package_pin->name, *p_par.file);
        p_par.file->write(" (layer_stack ");
        for (const auto& layer : package_pin->layer_stack) {
            p_par.identifier_type->write(layer, *p_par.file);
            p_par.file->write(" ");
        }
        p_par.file->write("))");
    }
}

static ObstacleArea* get_keepout(const BasicBoard* p_board, int p_component_no, const std::string& p_name) {
    for (auto* item : p_board->get_items()) {
        if (item->get_component_no() == p_component_no) {
            if (auto* area = dynamic_cast<ObstacleArea*>(item)) {
                if (area->name == p_name) {
                    return area;
                }
            }
        }
    }
    return nullptr;
}

static void write_keepout_infos(const WriteScopeParameter& p_par, const ::Component* p_component) {
    if (!p_component->is_placed()) {
        return;
    }
    const auto* pkg = p_component->get_package();
    const std::vector<std::pair<const std::vector<app::freerouting::core::Package::Keepout>*, std::string>> keepout_lists = {
        {&pkg->keepout_arr, "(keepout "},
        {&pkg->via_keepout_arr, "(via_keepout "},
        {&pkg->place_keepout_arr, "(place_keepout "}
    };

    for (const auto& pair : keepout_lists) {
        const auto* keepout_arr = pair.first;
        const auto& keepout_type = pair.second;
        for (const auto& curr_keepout : *keepout_arr) {
            ObstacleArea* curr_obstacle_area = get_keepout(p_par.board, p_component->no, curr_keepout.name);
            if (!curr_obstacle_area || curr_obstacle_area->clearance_class_no() == 0) {
                continue;
            }
            std::string cl_class_name = p_par.board->rules.clearance_matrix.get_name(curr_obstacle_area->clearance_class_no());
            if (cl_class_name.empty()) {
                continue;
            }
            p_par.file->new_line();
            p_par.file->write(keepout_type);
            p_par.identifier_type->write(curr_keepout.name, *p_par.file);
            p_par.file->write(" (clearance_class ");
            p_par.identifier_type->write(cl_class_name, *p_par.file);
            p_par.file->write("))");
        }
    }
}

void Component::write_scope(const WriteScopeParameter& p_par, const ::Component* p_component) {
    p_par.file->start_scope();
    p_par.file->write("place ");
    p_par.identifier_type->write(p_component->name, *p_par.file);
    if (p_component->is_placed()) {
        auto coor = p_par.coordinate_transform->board_to_dsn(p_component->get_location()->to_float());
        for (double val : coor) {
            p_par.file->write(" ");
            p_par.file->write(std::to_string(val));
        }
        if (p_component->placed_on_front()) {
            p_par.file->write(" front ");
        } else {
            p_par.file->write(" back ");
        }
        int rotation = static_cast<int>(round(p_component->get_rotation_in_degree()));
        p_par.file->write(std::to_string(rotation));
    }
    if (p_component->position_fixed) {
        p_par.file->new_line();
        p_par.file->write(" (lock_type position)");
    }
    int pin_count = p_component->get_package()->pin_count();
    for (int i = 0; i < pin_count; ++i) {
        write_pin_info(p_par, p_component, i);
    }
    write_keepout_infos(p_par, p_component);
    p_par.file->end_scope();
}

}
}
