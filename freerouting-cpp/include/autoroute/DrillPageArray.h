#ifndef DRILL_PAGE_ARRAY_H
#define DRILL_PAGE_ARRAY_H

#include "DrillPage.h"
#include <vector>

class DrillPageArray {
public:
    DrillPageArray(RoutingBoard* p_board, int p_max_page_width);

    void invalidate(const TileShape& p_shape);
    std::vector<DrillPage*> overlapping_pages(const TileShape& p_shape);
    void reset();

private:
    const IntBox& bounds;
    const int COLUMN_COUNT;
    const int ROW_COUNT;
    const int PAGE_WIDTH;
    const int PAGE_HEIGHT;
    std::vector<std::vector<DrillPage>> page_arr;
};

#endif // DRILL_PAGE_ARRAY_H
