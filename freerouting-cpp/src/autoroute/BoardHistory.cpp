#include "autoroute/BoardHistory.h"
#include "autoroute/BoardHistoryEntry.h"
#include "board/RoutingBoard.h"
#include <algorithm>

BoardHistory::BoardHistory(const RouterScoringSettings& p_scoring_settings)
    : scoring_settings_(p_scoring_settings) {}

BoardHistory::~BoardHistory() {
    clear();
}

void BoardHistory::add(RoutingBoard* p_board) {
    std::lock_guard<std::mutex> lock(mutex_);
    if (contains(p_board)) {
        return;
    }
    boards_.push_back(new BoardHistoryEntry(p_board->deep_copy(), scoring_settings_));
}

void BoardHistory::clear() {
    std::lock_guard<std::mutex> lock(mutex_);
    for (auto* entry : boards_) {
        delete entry;
    }
    boards_.clear();
}

bool BoardHistory::contains(RoutingBoard* p_board) {
    std::string hash = p_board->get_hash();
    for (const auto* entry : boards_) {
        if (entry->hash == hash) {
            return true;
        }
    }
    return false;
}

void BoardHistory::remove(RoutingBoard* p_board) {
    // Dummy implementation
}

float BoardHistory::get_max_score() {
    // Dummy implementation
    return 0.0f;
}

RoutingBoard* BoardHistory::restore_board(int p_max_allowed_restore_count) {
    // Dummy implementation
    return nullptr;
}

RoutingBoard* BoardHistory::restore_best_board() {
    return restore_board(0);
}

int BoardHistory::size() {
    std::lock_guard<std::mutex> lock(mutex_);
    return boards_.size();
}

int BoardHistory::get_rank(RoutingBoard* p_board) {
    // Dummy implementation
    return -1;
}
