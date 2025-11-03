#ifndef BOARD_STATISTICS_BOARD_H
#define BOARD_STATISTICS_BOARD_H

// A simplified representation of Rectangle2D.Float
struct Rectangle2DFloat {
    float x = 0.0f;
    float y = 0.0f;
    float width = 0.0f;
    float height = 0.0f;
};

struct BoardStatisticsBoard {
    Rectangle2DFloat bounding_box;
    Rectangle2DFloat size;
};

#endif // BOARD_STATISTICS_BOARD_H
