#ifndef EXPANSION_DRILL_H
#define EXPANSION_DRILL_H

#include "ExpandableObject.h"
#include "../geometry/planar/IntPoint.h"
#include "../geometry/planar/TileShape.h"
#include "MazeSearchElement.h"
#include <vector>
#include <memory>

// Forward declarations
class AutorouteEngine;
class CompleteExpansionRoom;

class ExpansionDrill : public ExpandableObject {
public:
    const IntPoint location;
    const int first_layer;
    const int last_layer;
    std::vector<CompleteExpansionRoom*> room_arr;

    ExpansionDrill(std::unique_ptr<TileShape> p_shape, const IntPoint& p_location, int p_first_layer, int p_last_layer);

    bool calculate_expansion_rooms(AutorouteEngine* p_autoroute_engine);

    // ExpandableObject interface
    TileShape* get_shape() const override;
    int get_dimension() const override;
    CompleteExpansionRoom* other_room(CompleteExpansionRoom* p_room) override;
    int maze_search_element_count() const override;
    MazeSearchElement* get_maze_search_element(int p_no) override;
    void reset() override;

private:
    std::unique_ptr<TileShape> shape;
    std::vector<MazeSearchElement> maze_search_info_arr;
};

#endif // EXPANSION_DRILL_H
