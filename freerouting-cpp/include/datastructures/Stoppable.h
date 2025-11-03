#ifndef STOPPABLE_H
#define STOPPABLE_H

/**
 * Interface for stoppable threads.
 */
class Stoppable {
public:
    virtual ~Stoppable() = default;

    // Requests this thread to be stopped.
    virtual void request_stop() = 0;

    // Returns true, if this thread is requested to be stopped.
    virtual bool is_stop_requested() const = 0;
};

#endif // STOPPABLE_H
