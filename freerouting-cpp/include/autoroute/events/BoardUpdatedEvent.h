#ifndef BOARD_UPDATED_EVENT_H
#define BOARD_UPDATED_EVENT_H

#include "../../board/RoutingBoard.h"
#include "../../core/RouterCounters.h"
#include "../../core/scoring/BoardStatistics.h"

class BoardUpdatedEvent {
public:
    BoardUpdatedEvent(void* p_source, BoardStatistics* p_statistics, RouterCounters* p_router_counters, RoutingBoard* p_board)
        : source(p_source), board_statistics(p_statistics), router_counters(p_router_counters), board(p_board) {}

    BoardStatistics* get_board_statistics() const { return board_statistics; }
    RouterCounters* get_router_counters() const { return router_counters; }
    RoutingBoard* get_board() const { return board; }

private:
    void* source;
    BoardStatistics* board_statistics;
    RouterCounters* router_counters;
    RoutingBoard* board;
};

#endif // BOARD_UPDATED_EVENT_H
