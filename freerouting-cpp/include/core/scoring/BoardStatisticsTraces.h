#ifndef BOARD_STATISTICS_TRACES_H
#define BOARD_STATISTICS_TRACES_H

struct BoardStatisticsTraces {
    int total_count = 0;
    float total_length = 0.0f;
    float average_length = 0.0f;
    int total_segment_count = 0;
    float total_horizontal_length = 0.0f;
    float total_vertical_length = 0.0f;
    float total_angled_length = 0.0f;
    float total_weighted_length = 0.0f;
};

#endif // BOARD_STATISTICS_TRACES_H
