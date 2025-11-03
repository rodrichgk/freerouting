#ifndef BOARD_OUTLINE_H
#define BOARD_OUTLINE_H

#include "board/Item.h"
#include <vector>

// Forward declarations
namespace app { namespace freerouting { namespace geometry { namespace planar { class PolylineShape; } } } }
class BasicBoard;

class BoardOutline : public Item {
public:
    BoardOutline(const std::vector<app::freerouting::geometry::planar::PolylineShape*>& p_shapes, int p_clearance_class_no, int p_id_no, BasicBoard* p_board);

    int shape_count() const;
    const app::freerouting::geometry::planar::PolylineShape* get_shape(int p_index) const;

private:
    std::vector<app::freerouting::geometry::planar::PolylineShape*> shapes_;
};

#endif // BOARD_OUTLINE_H
