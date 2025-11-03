#ifndef TASK_STATE_CHANGED_EVENT_H
#define TASK_STATE_CHANGED_EVENT_H

#include "../TaskState.h"
#include <string>

class TaskStateChangedEvent {
public:
    TaskStateChangedEvent(void* p_source, TaskState p_task_state, int p_pass_number, std::string p_board_hash)
        : source(p_source), task_state(p_task_state), pass_number(p_pass_number), board_hash(std::move(p_board_hash)) {}

    TaskState get_task_state() const { return task_state; }
    int get_pass_number() const { return pass_number; }
    const std::string& get_board_hash() const { return board_hash; }

private:
    void* source;
    TaskState task_state;
    int pass_number;
    std::string board_hash;
};

#endif // TASK_STATE_CHANGED_EVENT_H
