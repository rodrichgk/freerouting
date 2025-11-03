#include "interactive/HeadlessBoardManager.h"

HeadlessBoardManager::HeadlessBoardManager(const std::string& p_locale, RoutingJob* p_routing_job)
    : locale_(p_locale), routing_job_(p_routing_job) {}

RoutingBoard* HeadlessBoardManager::get_routing_board() { return board_; }
Settings* HeadlessBoardManager::get_settings() { return settings_; }
void HeadlessBoardManager::initialize_manual_trace_half_widths() { /* Dummy */ }
void HeadlessBoardManager::create_board(const IntBox&, const LayerStructure&, const std::vector<PolylineShape*>&, const std::string&, BoardRules*, Communication*) { /* Dummy */ }
std::string HeadlessBoardManager::get_locale() const { return locale_; }
