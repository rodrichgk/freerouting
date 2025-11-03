#ifndef BOARD_HISTORY_ENTRY_H
#define BOARD_HISTORY_ENTRY_H

#include <string>
#include <chrono>

// Forward declarations
class RoutingBoard;
class BoardStatistics;
class RouterScoringSettings;

class BoardHistoryEntry {
public:
    BoardHistoryEntry(RoutingBoard* p_board, const RouterScoringSettings& p_scoring_settings);
    ~BoardHistoryEntry();

    bool operator<(const BoardHistoryEntry& other) const;

    RoutingBoard* board;
    float score;
    std::string hash;
    BoardStatistics* statistics;
    std::chrono::system_clock::time_point timestamp;
    int restore_count = 0;
};

#endif // BOARD_HISTORY_ENTRY_H
