#ifndef BASIC_BOARD_H
#define BASIC_BOARD_H

#include "../datastructures/UndoableObjects.h"
#include "Components.h"
#include "../rules/BoardRules.h"
#include "../core/BoardLibrary.h"
#include "LayerStructure.h"
#include "Communication.h"
#include "SearchTreeManager.h"
#include "../geometry/planar/IntBox.h"

class BasicBoard {
public:
    UndoableObjects item_list;
    Components components;
    BoardRules rules;
    BoardLibrary library;
    const LayerStructure layer_structure;
    Communication communication;
    const IntBox bounding_box;
    SearchTreeManager* search_tree_manager;

    BasicBoard(const IntBox& p_bounding_box, const LayerStructure& p_layer_structure, BoardRules& p_rules, Communication& p_communication);
    ~BasicBoard();

    // Methods to be ported
    int get_layer_count() const;
    const app::freerouting::geometry::planar::TileShape* get_outline(int p_index) const;
    app::freerouting::geometry::planar::IntBox get_bounding_box() const;
    std::vector<Item*> get_items() const;
    Pin* get_pin(int p_component_no, int p_pin_no) const;
    std::vector<Pin*> get_pins() const;
    std::vector<Trace*> get_traces() const;
    std::vector<Via*> get_vias() const;
    std::vector<ConductionArea*> get_conduction_areas() const;
};

#endif // BASIC_BOARD_H
