#ifndef DRILL_PAGE_H
#define DRILL_PAGE_H

#include "ExpandableObject.h"
#include "../geometry/planar/IntBox.h"
#include <vector>
#include <memory>

// Forward declarations
class RoutingBoard;
class ExpansionDrill;
class AutorouteEngine;

class DrillPage : public ExpandableObject {
public:
    const IntBox shape;

    DrillPage(const IntBox& p_shape, RoutingBoard* p_board);

    std::vector<ExpansionDrill*> get_drills(AutorouteEngine* p_autoroute_engine, bool p_attach_smd);
    void invalidate();

    // ExpandableObject interface
    TileShape* get_shape() const override;
    int get_dimension() const override;
    CompleteExpansionRoom* other_room(CompleteExpansionRoom* p_room) override;
    int maze_search_element_count() const override;
    MazeSearchElement* get_maze_search_element(int p_no) override;
    void reset() override;

private:
    std::vector<MazeSearchElement> maze_search_info_arr;
    RoutingBoard* board;
    std::vector<std::unique_ptr<ExpansionDrill>> drills;
    int net_no = -1;
};

#endif // DRILL_PAGE_H
