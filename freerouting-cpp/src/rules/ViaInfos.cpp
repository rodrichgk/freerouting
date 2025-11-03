#include "rules/ViaInfos.h"
#include "rules/ViaInfo.h"
#include <algorithm>

bool ViaInfos::add(ViaInfo* p_via_info) {
    if (name_exists(p_via_info->get_name())) {
        return false;
    }
    list_.push_back(p_via_info);
    return true;
}

int ViaInfos::count() const { return list_.size(); }

ViaInfo* ViaInfos::get(int p_no) const {
    if (p_no < 0 || p_no >= list_.size()) return nullptr;
    return list_[p_no];
}

ViaInfo* ViaInfos::get(const std::string& p_name) const {
    for (auto* via : list_) {
        if (via->get_name() == p_name) {
            return via;
        }
    }
    return nullptr;
}

bool ViaInfos::name_exists(const std::string& p_name) const {
    return get(p_name) != nullptr;
}

bool ViaInfos::remove(ViaInfo* p_via_info) {
    auto it = std::remove(list_.begin(), list_.end(), p_via_info);
    if (it != list_.end()) {
        list_.erase(it, list_.end());
        return true;
    }
    return false;
}
