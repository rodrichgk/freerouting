#ifndef PIN_H
#define PIN_H

#include "DrillItem.h"
#include "../geometry/planar/Direction.h"
#include <memory>

// Forward declarations
class Vector;

class Pin : public DrillItem {
public:
    struct TraceExitRestriction {
        Direction direction;
        double min_length;
    };

    const int pin_no;

    Pin(int p_component_no, int p_pin_no, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, FixedState p_fixed_state, BasicBoard* p_board);

    // Overridden functions from DrillItem and Item
    const Padstack* get_padstack() const override;
    const Shape* get_shape(int p_index) const override;
    Item* copy(int p_id_no) const override;
    void clear_derived_data();

    Vector relative_location() const;
    std::string name() const;
    int get_index_in_package() const;
    int clearance_class_no() const;
    bool contained_in_net(int p_net_no) const;
    std::vector<TraceExitRestriction> get_trace_exit_restrictions(int p_layer) const;

private:
    Pin* changed_to = this;
    mutable std::vector<std::unique_ptr<Shape>> precalculated_shapes;
};

#endif // PIN_H
