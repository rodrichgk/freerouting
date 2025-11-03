#include "core/LogicalPart.h"

namespace app {
namespace freerouting {
namespace core {

LogicalPart::LogicalPart(std::string p_name, int p_no, std::vector<PartPin> p_part_pin_arr)
    : name(std::move(p_name)), no(p_no), part_pin_arr_(std::move(p_part_pin_arr)) {
    std::sort(part_pin_arr_.begin(), part_pin_arr_.end());
}

int LogicalPart::pin_count() const {
    return part_pin_arr_.size();
}

const LogicalPart::PartPin* LogicalPart::get_pin(int p_no) const {
    if (p_no < 0 || p_no >= part_pin_arr_.size()) {
        return nullptr;
    }
    return &part_pin_arr_[p_no];
}

} } } // namespace app::freerouting::core
