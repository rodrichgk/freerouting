#ifndef TASK_STATE_H
#define TASK_STATE_H

enum class TaskState {
    IDLE,
    STARTED,
    RUNNING,
    FINISHED,
    CANCELLED,
    TIMED_OUT
};

#endif // TASK_STATE_H
