#ifndef BOARD_SNAPSHOT_EVENT_H
#define BOARD_SNAPSHOT_EVENT_H

#include "../../board/RoutingBoard.h"

class BoardSnapshotEvent {
public:
    BoardSnapshotEvent(void* p_source, RoutingBoard* p_board) : source(p_source), board(p_board) {}
    RoutingBoard* get_board() const { return board; }

private:
    void* source;
    RoutingBoard* board;
};

#endif // BOARD_SNAPSHOT_EVENT_H
