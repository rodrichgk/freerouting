#ifndef TASK_STATE_CHANGED_EVENT_LISTENER_H
#define TASK_STATE_CHANGED_EVENT_LISTENER_H

#include "TaskStateChangedEvent.h"

class TaskStateChangedEventListener {
public:
    virtual ~TaskStateChangedEventListener() = default;
    virtual void on_task_state_changed_event(const TaskStateChangedEvent& p_event) = 0;
};

#endif // TASK_STATE_CHANGED_EVENT_LISTENER_H
