#ifndef ITEM_SELECTION_FILTER_H
#define ITEM_SELECTION_FILTER_H

#include <vector>
#include <set>

// Forward declaration
class Item;

class ItemSelectionFilter {
public:
    enum class SelectableChoices {
        TRACES,
        VIAS,
        PINS,
        CONDUCTION,
        KEEPOUT,
        VIA_KEEPOUT,
        COMPONENT_KEEPOUT,
        BOARD_OUTLINE,
        FIXED,
        UNFIXED
    };

    ItemSelectionFilter();
    explicit ItemSelectionFilter(SelectableChoices p_item_type);
    explicit ItemSelectionFilter(const std::vector<SelectableChoices>& p_item_types);
    ItemSelectionFilter(const ItemSelectionFilter& p_other);

    void set_selected(SelectableChoices p_choice, bool p_value);
    void select_all();
    void deselect_all();
    std::set<Item*> filter(const std::set<Item*>& p_items) const;
    bool is_selected(SelectableChoices p_choice) const;

private:
    std::vector<bool> values_;
};

#endif // ITEM_SELECTION_FILTER_H
