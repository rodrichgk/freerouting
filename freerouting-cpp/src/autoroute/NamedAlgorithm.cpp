#include "autoroute/NamedAlgorithm.h"

NamedAlgorithm::NamedAlgorithm(StoppableThread* p_thread, RoutingBoard* p_board, const RouterSettings& p_settings)
    : thread(p_thread), board(p_board), settings(p_settings) {}
