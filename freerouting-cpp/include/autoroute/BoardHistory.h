#ifndef BOARD_HISTORY_H
#define BOARD_HISTORY_H

#include <vector>
#include <string>
#include <mutex>

// Forward declarations
class RoutingBoard;
class RouterScoringSettings;
class BoardHistoryEntry;

class BoardHistory {
public:
    explicit BoardHistory(const RouterScoringSettings& p_scoring_settings);
    ~BoardHistory();

    void add(RoutingBoard* p_board);
    void clear();
    bool contains(RoutingBoard* p_board);
    void remove(RoutingBoard* p_board);
    float get_max_score();
    RoutingBoard* restore_board(int p_max_allowed_restore_count);
    RoutingBoard* restore_best_board();
    int size();
    int get_rank(RoutingBoard* p_board);

private:
    std::vector<BoardHistoryEntry*> boards_;
    const RouterScoringSettings& scoring_settings_;
    std::mutex mutex_;
};

#endif // BOARD_HISTORY_H
