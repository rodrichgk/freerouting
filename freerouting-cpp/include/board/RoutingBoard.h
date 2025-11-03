#ifndef ROUTING_BOARD_H
#define ROUTING_BOARD_H

#include "BasicBoard.h"
#include "ChangedArea.h"
#include "../autoroute/AutorouteEngine.h"

class RoutingBoard : public BasicBoard {
public:
    RoutingBoard(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, BoardRules& p_rules, Communication& p_communication);
    ~RoutingBoard() override;

    void additional_update_after_change(Item* p_item);
    void start_marking_changed_area();

private:
    ChangedArea* changed_area = nullptr;
    AutorouteEngine* autoroute_engine = nullptr;
    Item* shove_failing_obstacle = nullptr;
    int shove_failing_layer = -1;
};

#endif // ROUTING_BOARD_H
