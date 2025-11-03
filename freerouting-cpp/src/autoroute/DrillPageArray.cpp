#include "autoroute/DrillPageArray.h"
#include "board/RoutingBoard.h"
#include <cmath>

DrillPageArray::DrillPageArray(RoutingBoard* p_board, int p_max_page_width)
    : bounds(p_board->bounding_box),
      COLUMN_COUNT(static_cast<int>(std::ceil(static_cast<double>(bounds.width()) / p_max_page_width))),
      ROW_COUNT(static_cast<int>(std::ceil(static_cast<double>(bounds.height()) / p_max_page_width))),
      PAGE_WIDTH(static_cast<int>(std::ceil(static_cast<double>(bounds.width()) / COLUMN_COUNT))),
      PAGE_HEIGHT(static_cast<int>(std::ceil(static_cast<double>(bounds.height()) / ROW_COUNT))) {

    page_arr.resize(ROW_COUNT, std::vector<DrillPage>());
    for (int j = 0; j < ROW_COUNT; ++j) {
        page_arr[j].reserve(COLUMN_COUNT);
        for (int i = 0; i < COLUMN_COUNT; ++i) {
            int ll_x = bounds.ll.x + i * PAGE_WIDTH;
            int ur_x = (i == COLUMN_COUNT - 1) ? bounds.ur.x : ll_x + PAGE_WIDTH;
            int ll_y = bounds.ll.y + j * PAGE_HEIGHT;
            int ur_y = (j == ROW_COUNT - 1) ? bounds.ur.y : ll_y + PAGE_HEIGHT;
            page_arr[j].emplace_back(IntBox(ll_x, ll_y, ur_x, ur_y), p_board);
        }
    }
}

// Dummy implementations for now
void DrillPageArray::invalidate(const TileShape& p_shape) {}
std::vector<DrillPage*> DrillPageArray::overlapping_pages(const TileShape& p_shape) { return {}; }
void DrillPageArray::reset() {
    for (auto& row : page_arr) {
        for (auto& page : row) {
            page.reset();
        }
    }
}
