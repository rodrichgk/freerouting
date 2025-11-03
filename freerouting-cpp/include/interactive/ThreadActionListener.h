#ifndef THREAD_ACTION_LISTENER_H
#define THREAD_ACTION_LISTENER_H

class ThreadActionListener {
public:
    virtual ~ThreadActionListener() = default;
    virtual void autorouter_started() = 0;
    virtual void autorouter_aborted() = 0;
    virtual void autorouter_finished() = 0;
};

#endif // THREAD_ACTION_LISTENER_H
