#ifndef INTERACTIVE_ACTION_THREAD_H
#define INTERACTIVE_ACTION_THREAD_H

#include "../core/StoppableThread.h"

// Forward declarations
class GuiBoardManager;

class InteractiveActionThread : public StoppableThread {
public:
    explicit InteractiveActionThread(GuiBoardManager* p_board_manager);

    void run() override;
    void draw(class Graphics& p_graphics);

private:
    GuiBoardManager* board_manager_;
};

#endif // INTERACTIVE_ACTION_THREAD_H
