#ifndef PADSTACKS_H
#define PADSTACKS_H

#include <vector>
#include <string>
#include <memory>

// Forward declarations
class Padstack;
class LayerStructure;
namespace app { namespace freerouting { namespace geometry { namespace planar { class ConvexShape; } } } }

class Padstacks {
public:
    const LayerStructure* board_layer_structure;

    explicit Padstacks(const LayerStructure* p_layer_structure);

    Padstack* get(const std::string& p_name) const;
    int count() const;
    Padstack* get(int p_padstack_no) const;
    Padstack* add(const std::string& p_name, const std::vector<std::unique_ptr<app::freerouting::geometry::planar::ConvexShape>>& p_shapes, bool p_drill_allowed, bool p_placed_absolute);

private:
    std::vector<std::unique_ptr<Padstack>> padstack_arr;
};

#endif // PADSTACKS_H
