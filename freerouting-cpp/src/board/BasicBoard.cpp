#include "board/BasicBoard.h"

BasicBoard::BasicBoard(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, BoardRules& p_rules, Communication& p_communication)
    : layer_structure(p_layer_structure), rules(p_rules), communication(p_communication), bounding_box(p_bounding_box) {
    search_tree_manager = new SearchTreeManager(); // Placeholder
}

BasicBoard::~BasicBoard() {
    delete search_tree_manager;
}

int BasicBoard::get_layer_count() const {
    return layer_structure.arr.size();
}

const app::freerouting::geometry::planar::TileShape* BasicBoard::get_outline(int p_index) const {
    // Dummy implementation
    return nullptr;
}

app::freerouting::geometry::planar::IntBox BasicBoard::get_bounding_box() const {
    // Dummy implementation
    return app::freerouting::geometry::planar::IntBox();
}

std::vector<Item*> BasicBoard::get_items() const {
    // Dummy implementation
    return {};
}

Pin* BasicBoard::get_pin(int p_component_no, int p_pin_no) const {
    // Dummy implementation
    return nullptr;
}

std::vector<Pin*> BasicBoard::get_pins() const {
    // Dummy implementation
    return {};
}

std::vector<Trace*> BasicBoard::get_traces() const {
    // Dummy implementation
    return {};
}

std::vector<Via*> BasicBoard::get_vias() const {
    // Dummy implementation
    return {};
}

std::vector<ConductionArea*> BasicBoard::get_conduction_areas() const {
    // Dummy implementation
    return {};
}
