#include "board/RoutingBoard.h"

RoutingBoard::RoutingBoard(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, BoardRules& p_rules, Communication& p_communication)
    : BasicBoard(p_bounding_box, p_layer_structure, p_rules, p_communication) {
}

RoutingBoard::~RoutingBoard() {
    delete changed_area;
    delete autoroute_engine;
}

void RoutingBoard::additional_update_after_change(Item* p_item) {
    // Dummy implementation
}

void RoutingBoard::start_marking_changed_area() {
    if (changed_area == nullptr) {
        changed_area = new ChangedArea(get_layer_count());
    }
}
