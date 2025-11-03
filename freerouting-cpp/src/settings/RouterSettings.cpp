#include "settings/RouterSettings.h"
#include "board/RoutingBoard.h"
#include "board/LayerStructure.h"
#include "geometry/planar/IntBox.h"
#include <random>

RouterSettings::RouterSettings() : RouterSettings(0) {}

RouterSettings::RouterSettings(int p_layer_count) {
    set_layer_count(p_layer_count);
    std::random_device rd;
    std::mt19937_64 gen(rd());
    random_seed = gen();
}

RouterSettings::RouterSettings(RoutingBoard* p_board) {
    // Dummy implementation based on Java constructor
    int layer_count = p_board->get_layer_count();
    set_layer_count(layer_count);

    double horizontal_width = p_board->bounding_box().width();
    double vertical_width = p_board->bounding_box().height();

    double horizontal_add_costs_against_preferred_dir = 0.1 * std::round(10 * horizontal_width / vertical_width);
    double vertical_add_costs_against_preferred_dir = 0.1 * std::round(10 * vertical_width / horizontal_width);

    bool curr_preferred_direction_is_horizontal = horizontal_width < vertical_width;
    for (int i = 0; i < layer_count; ++i) {
        is_layer_active[i] = p_board->layer_structure.arr[i].is_signal;
        if (p_board->layer_structure.arr[i].is_signal) {
            curr_preferred_direction_is_horizontal = !curr_preferred_direction_is_horizontal;
        }
        is_preferred_direction_horizontal_on_layer[i] = curr_preferred_direction_is_horizontal;
        scoring.preferred_direction_trace_cost[i] = scoring.default_preferred_direction_trace_cost;
        scoring.undesired_direction_trace_cost[i] = scoring.default_undesired_direction_trace_cost;
        if (curr_preferred_direction_is_horizontal) {
            scoring.undesired_direction_trace_cost[i] += horizontal_add_costs_against_preferred_dir;
        } else {
            scoring.undesired_direction_trace_cost[i] += vertical_add_costs_against_preferred_dir;
        }
    }
}

void RouterSettings::set_layer_count(int p_layer_count) {
    is_layer_active.assign(p_layer_count, true);
    is_preferred_direction_horizontal_on_layer.assign(p_layer_count, false);
    for (int i = 0; i < p_layer_count; ++i) {
        is_preferred_direction_horizontal_on_layer[i] = (i % 2 == 1);
    }
    scoring.preferred_direction_trace_cost.assign(p_layer_count, scoring.default_preferred_direction_trace_cost);
    scoring.undesired_direction_trace_cost.assign(p_layer_count, scoring.default_undesired_direction_trace_cost);
}
