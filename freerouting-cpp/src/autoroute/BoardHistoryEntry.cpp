#include "autoroute/BoardHistoryEntry.h"
#include "board/RoutingBoard.h"
#include "core/scoring/BoardStatistics.h"

BoardHistoryEntry::BoardHistoryEntry(RoutingBoard* p_board, const RouterScoringSettings& p_scoring_settings)
    : board(p_board) {
    statistics = new BoardStatistics(*board); // Assuming BoardStatistics has a copy constructor or similar
    // score = statistics->get_normalized_score(p_scoring_settings);
    score = 0; // Placeholder
    hash = board->get_hash();
    timestamp = std::chrono::system_clock::now();
}

BoardHistoryEntry::~BoardHistoryEntry() {
    delete statistics;
    delete board; // The history entry owns the board copy
}

bool BoardHistoryEntry::operator<(const BoardHistoryEntry& other) const {
    return score < other.score;
}
