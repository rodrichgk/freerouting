#include "core/LogicalParts.h"

namespace app {
namespace freerouting {
namespace core {

LogicalPart* LogicalParts::add(const std::string& p_name, std::vector<LogicalPart::PartPin> p_part_pin_arr) {
    part_arr_.push_back(std::make_unique<LogicalPart>(p_name, part_arr_.size() + 1, std::move(p_part_pin_arr)));
    return part_arr_.back().get();
}

LogicalPart* LogicalParts::get(const std::string& p_name) const {
    for (const auto& part : part_arr_) {
        if (part && strcasecmp(part->name.c_str(), p_name.c_str()) == 0) {
            return part.get();
        }
    }
    return nullptr;
}

LogicalPart* LogicalParts::get(int p_part_no) const {
    if (p_part_no <= 0 || p_part_no > part_arr_.size()) {
        return nullptr;
    }
    return part_arr_[p_part_no - 1].get();
}

int LogicalParts::count() const {
    return part_arr_.size();
}

} } } // namespace app::freerouting::core
