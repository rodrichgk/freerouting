#ifndef BOARD_UPDATED_EVENT_LISTENER_H
#define BOARD_UPDATED_EVENT_LISTENER_H

#include "BoardUpdatedEvent.h"

class BoardUpdatedEventListener {
public:
    virtual ~BoardUpdatedEventListener() = default;
    virtual void on_board_updated_event(const BoardUpdatedEvent& p_event) = 0;
};

#endif // BOARD_UPDATED_EVENT_LISTENER_H
