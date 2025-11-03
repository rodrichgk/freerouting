#ifndef ROUTER_OPTIMIZER_SETTINGS_H
#define ROUTER_OPTIMIZER_SETTINGS_H

#include <string>

enum class BoardUpdateStrategy {
    GREEDY,
    HYBRID,
    GLOBAL_OPTIMAL
};

enum class ItemSelectionStrategy {
    SEQUENTIAL,
    RANDOM,
    PRIORITIZED
};

struct RouterOptimizerSettings {
    bool enabled = false;
    std::string algorithm = "freerouting-optimizer";
    int max_passes = 100;
    int max_threads = 1;
    float optimization_improvement_threshold = 0.01f;
    BoardUpdateStrategy board_update_strategy = BoardUpdateStrategy::GREEDY;
    std::string hybrid_ratio = "1:1";
    ItemSelectionStrategy item_selection_strategy = ItemSelectionStrategy::PRIORITIZED;
};

#endif // ROUTER_OPTIMIZER_SETTINGS_H
