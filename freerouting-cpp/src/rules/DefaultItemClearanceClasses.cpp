#include "rules/DefaultItemClearanceClasses.h"

DefaultItemClearanceClasses::DefaultItemClearanceClasses() {
    // Initialize with default values
    class_map_[ItemClass::SMD_PAD] = 1;
    class_map_[ItemClass::THRU_PAD] = 1;
    class_map_[ItemClass::VIA] = 1;
    class_map_[ItemClass::TRACE] = 1;
    class_map_[ItemClass::AREA] = 1;
    class_map_[ItemClass::COPPER_AREA] = 1;
    class_map_[ItemClass::KEEP_OUT] = 1;
    class_map_[ItemClass::TEXT] = 1;
}

DefaultItemClearanceClasses::DefaultItemClearanceClasses(const DefaultItemClearanceClasses& p_other)
    : class_map_(p_other.class_map_) {}

int DefaultItemClearanceClasses::get(ItemClass p_class) const {
    auto it = class_map_.find(p_class);
    if (it != class_map_.end()) {
        return it->second;
    }
    return 1; // Default
}

void DefaultItemClearanceClasses::set(ItemClass p_class, int p_value) {
    class_map_[p_class] = p_value;
}
