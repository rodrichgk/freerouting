#ifndef BOARD_SNAPSHOT_EVENT_LISTENER_H
#define BOARD_SNAPSHOT_EVENT_LISTENER_H

#include "BoardSnapshotEvent.h"

class BoardSnapshotEventListener {
public:
    virtual ~BoardSnapshotEventListener() = default;
    virtual void on_board_snapshot_event(const BoardSnapshotEvent& p_event) = 0;
};

#endif // BOARD_SNAPSHOT_EVENT_LISTENER_H
