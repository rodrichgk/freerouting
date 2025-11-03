#ifndef HEADLESS_BOARD_MANAGER_H
#define HEADLESS_BOARD_MANAGER_H

#include "BoardManager.h"

// Forward declarations
class RoutingJob;

class HeadlessBoardManager : public BoardManager {
public:
    HeadlessBoardManager(const std::string& p_locale, RoutingJob* p_routing_job);

    RoutingBoard* get_routing_board() override;
    Settings* get_settings() override;
    void initialize_manual_trace_half_widths() override;
    void create_board(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, const std::vector<PolylineShape*>& p_outline_shapes, const std::string& p_outline_clearance_class_name, BoardRules* p_rules, Communication* p_board_communication) override;
    std::string get_locale() const override;

protected:
    RoutingBoard* board_ = nullptr;
    std::string locale_;
    RoutingJob* routing_job_;
    Settings* settings_ = nullptr;
};

#endif // HEADLESS_BOARD_MANAGER_H
