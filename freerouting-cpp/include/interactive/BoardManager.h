#ifndef BOARD_MANAGER_H
#define BOARD_MANAGER_H

#include <string>

// Forward declarations
class RoutingBoard;
class IntBox;
class LayerStructure;
class PolylineShape;
class BoardRules;
class Communication;
class Settings;

class BoardManager {
public:
    virtual ~BoardManager() = default;
    virtual std::string get_locale() const = 0;
    virtual RoutingBoard* get_routing_board() = 0;
    virtual void initialize_manual_trace_half_widths() = 0;
    virtual void create_board(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, const std::vector<PolylineShape*>& p_outline_shapes, const std::string& p_outline_clearance_class_name, BoardRules* p_rules, Communication* p_board_communication) = 0;
    virtual Settings* get_settings() = 0;
};

#endif // BOARD_MANAGER_H
