#ifndef AUTOROUTER_AND_ROUTE_OPTIMIZER_THREAD_H
#define AUTOROUTER_AND_ROUTE_OPTIMIZER_THREAD_H

#include "../core/StoppableThread.h"

// Forward declarations
class GuiBoardManager;

class AutorouterAndRouteOptimizerThread : public StoppableThread {
public:
    explicit AutorouterAndRouteOptimizerThread(GuiBoardManager* p_board_manager);

    void run() override;

private:
    GuiBoardManager* board_manager_;
};

#endif // AUTOROUTER_AND_ROUTE_OPTIMIZER_THREAD_H
