#include "rules/NetClasses.h"
#include "rules/NetClass.h"

int NetClasses::count() const { return class_arr_.size(); }

NetClass* NetClasses::get(int p_index) const {
    if (p_index < 0 || p_index >= class_arr_.size()) return nullptr;
    return class_arr_[p_index];
}

NetClass* NetClasses::get(const std::string& p_name) const {
    for (auto* nc : class_arr_) {
        if (nc->get_name() == p_name) {
            return nc;
        }
    }
    return nullptr;
}

NetClass* NetClasses::get_default() const {
    if (class_arr_.empty()) {
        return nullptr;
    }
    return class_arr_[0];
}
