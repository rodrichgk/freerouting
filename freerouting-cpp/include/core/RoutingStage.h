#ifndef ROUTING_STAGE_H
#define ROUTING_STAGE_H

// The different stages a routing can be in.
enum class RoutingStage {
    IDLE,         // The job hasn't started yet
    FANOUT,       // The components on the board are being fanned out
    ROUTING,      // The board is currently being processed by the auto-router
    OPTIMIZATION  // The board is routed, and it is currently being optimized
};

#endif // ROUTING_STAGE_H
