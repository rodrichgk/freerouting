#include "rules/ViaRule.h"
#include "rules/ViaInfo.h"
#include <algorithm>

ViaRule* const ViaRule::EMPTY = new ViaRule("empty");

ViaRule::ViaRule(std::string p_name) : name(std::move(p_name)) {}

void ViaRule::append_via(ViaInfo* p_via) { list_.push_back(p_via); }

bool ViaRule::remove_via(ViaInfo* p_via) {
    auto it = std::remove(list_.begin(), list_.end(), p_via);
    if (it != list_.end()) {
        list_.erase(it, list_.end());
        return true;
    }
    return false;
}

int ViaRule::via_count() const { return list_.size(); }

ViaInfo* ViaRule::get_via(int p_index) const {
    if (p_index < 0 || p_index >= list_.size()) return nullptr;
    return list_[p_index];
}
