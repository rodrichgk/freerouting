#ifndef PADSTACK_H
#define PADSTACK_H

#include "../geometry/planar/ConvexShape.h"
#include "../geometry/planar/Direction.h"
#include "Padstacks.h"
#include <string>
#include <vector>
#include <memory>

class Padstack {
public:
    const std::string name;
    const int no;
    const bool attach_allowed;
    const bool placed_absolute;

    Padstack(std::string p_name, int p_no, std::vector<std::unique_ptr<ConvexShape>> p_shapes, bool p_is_drillable, bool p_placed_absolute, Padstacks* p_padstack_list);

    const ConvexShape* get_shape(int p_layer) const;
    int from_layer() const;
    int to_layer() const;
    int board_layer_count() const;
    std::vector<Direction> get_trace_exit_directions(int p_layer, double p_factor) const;

private:
    std::vector<std::unique_ptr<ConvexShape>> shapes;
    Padstacks* padstack_list;
};

#endif // PADSTACK_H
