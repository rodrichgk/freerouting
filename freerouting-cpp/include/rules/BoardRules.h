#ifndef BOARD_RULES_H
#define BOARD_RULES_H

#include "ClearanceMatrix.h"
#include "Nets.h"
#include "ViaInfos.h"
#include "NetClasses.h"
#include "../board/AngleRestriction.h"
#include <vector>

class BoardRules {
public:
    ClearanceMatrix clearance_matrix;
    Nets nets;
    ViaInfos via_infos;
    std::vector<ViaRule*> via_rules;
    NetClasses net_classes;

    BoardRules(const LayerStructure& p_layer_structure, const ClearanceMatrix& p_clearance_matrix);

    void set_pin_edge_to_turn_dist(int p_value);
    int get_pin_edge_to_turn_dist() const;
    NetClass* get_default_net_class() const;

private:
    const LayerStructure& layer_structure_;
    AngleRestriction trace_angle_restriction_;
    AngleRestriction get_trace_angle_restriction() const;
    void set_trace_angle_restriction(AngleRestriction p_value);
};

#endif // BOARD_RULES_H
