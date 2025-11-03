#ifndef COMPONENTS_H
#define COMPONENTS_H

#include <vector>
#include <string>
#include <memory>

// Forward declarations
class Component;

class Components {
public:
    Component* get(const std::string& p_name) const;
    Component* get(int p_component_no) const;
    int count() const;
    bool get_flip_style_rotate_first() const;
    void set_flip_style_rotate_first(bool p_value);

    const std::vector<std::unique_ptr<Component>>& get_components() const { return component_arr; }
    void add(std::unique_ptr<Component> p_component);

private:
    std::vector<std::unique_ptr<Component>> component_arr;
    bool flip_style_rotate_first_ = false;
};

#endif // COMPONENTS_H
