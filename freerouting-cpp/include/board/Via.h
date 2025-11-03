#ifndef VIA_H
#define VIA_H

#include "DrillItem.h"
#include "../autoroute/ExpansionDrill.h"

class Via : public DrillItem {
public:
    const bool attach_allowed;

    Via(Padstack* p_padstack, Point* p_center, const std::vector<int>& p_net_no_arr, int p_clearance_type, int p_id_no, int p_group_no, FixedState p_fixed_state, bool p_attach_allowed, BasicBoard* p_board);

    // Overridden functions from DrillItem and Item
    const Padstack* get_padstack() const override;
    void set_padstack(Padstack* p_padstack);
    const Shape* get_shape(int p_index) const override;
    Item* copy(int p_id_no) const override;
    void clear_derived_data();

    ExpansionDrill* get_autoroute_drill_info(ShapeSearchTree* p_autoroute_tree);
    app::freerouting::rules::Net* get_net() const;

private:
    Padstack* padstack;
    mutable std::vector<std::unique_ptr<Shape>> precalculated_shapes;
    ExpansionDrill* autoroute_drill_info = nullptr;
};

#endif // VIA_H
