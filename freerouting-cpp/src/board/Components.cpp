#include "board/Components.h"
#include "board/Component.h"

Component* Components::get(const std::string& p_name) const {
    for (const auto& comp : component_arr) {
        if (comp->name == p_name) {
            return comp.get();
        }
    }
    return nullptr;
}

Component* Components::get(int p_component_no) const {
    if (p_component_no <= 0 || p_component_no > component_arr.size()) {
        return nullptr;
    }
    return component_arr[p_component_no - 1].get();
}

int Components::count() const {
    return component_arr.size();
}

bool Components::get_flip_style_rotate_first() const {
    return flip_style_rotate_first_;
}

void Components::set_flip_style_rotate_first(bool p_value) {
    flip_style_rotate_first_ = p_value;
}

void Components::add(std::unique_ptr<Component> p_component) {
    if (p_component) {
        component_arr.push_back(std::move(p_component));
    }
}
