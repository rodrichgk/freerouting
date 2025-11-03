#include "board/ItemSelectionFilter.h"
#include "board/Item.h"
#include <algorithm>

ItemSelectionFilter::ItemSelectionFilter() {
    values_.resize(static_cast<int>(SelectableChoices::UNFIXED) + 1, true);
    values_[static_cast<int>(SelectableChoices::KEEPOUT)] = false;
    values_[static_cast<int>(SelectableChoices::VIA_KEEPOUT)] = false;
    values_[static_cast<int>(SelectableChoices::COMPONENT_KEEPOUT)] = false;
    values_[static_cast<int>(SelectableChoices::CONDUCTION)] = false;
    values_[static_cast<int>(SelectableChoices::BOARD_OUTLINE)] = false;
}

ItemSelectionFilter::ItemSelectionFilter(SelectableChoices p_item_type) {
    values_.resize(static_cast<int>(SelectableChoices::UNFIXED) + 1, false);
    values_[static_cast<int>(p_item_type)] = true;
    values_[static_cast<int>(SelectableChoices::FIXED)] = true;
    values_[static_cast<int>(SelectableChoices::UNFIXED)] = true;
}

ItemSelectionFilter::ItemSelectionFilter(const std::vector<SelectableChoices>& p_item_types) {
    values_.resize(static_cast<int>(SelectableChoices::UNFIXED) + 1, false);
    for(const auto& type : p_item_types) {
        values_[static_cast<int>(type)] = true;
    }
    values_[static_cast<int>(SelectableChoices::FIXED)] = true;
    values_[static_cast<int>(SelectableChoices::UNFIXED)] = true;
}

ItemSelectionFilter::ItemSelectionFilter(const ItemSelectionFilter& p_other) : values_(p_other.values_) {}

void ItemSelectionFilter::set_selected(SelectableChoices p_choice, bool p_value) {
    values_[static_cast<int>(p_choice)] = p_value;
}

void ItemSelectionFilter::select_all() {
    std::fill(values_.begin(), values_.end(), true);
}

void ItemSelectionFilter::deselect_all() {
    std::fill(values_.begin(), values_.end(), false);
}

std::set<Item*> ItemSelectionFilter::filter(const std::set<Item*>& p_items) const {
    std::set<Item*> result;
    for (Item* curr_item : p_items) {
        //if (curr_item->is_selected_by_filter(*this)) { // This method needs to be added to Item
        //    result.insert(curr_item);
        //}
    }
    return result;
}

bool ItemSelectionFilter::is_selected(SelectableChoices p_choice) const {
    return values_[static_cast<int>(p_choice)];
}
