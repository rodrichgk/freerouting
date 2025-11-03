#ifndef CORE_LOGICAL_PARTS_H
#define CORE_LOGICAL_PARTS_H

#include "core/LogicalPart.h"
#include <vector>
#include <string>
#include <memory>

namespace app {
namespace freerouting {
namespace core {

class LogicalParts {
public:
    LogicalPart* add(const std::string& p_name, std::vector<LogicalPart::PartPin> p_part_pin_arr);
    LogicalPart* get(const std::string& p_name) const;
    LogicalPart* get(int p_part_no) const;
    int count() const;

private:
    std::vector<std::unique_ptr<LogicalPart>> part_arr_;
};

} } } // namespace app::freerouting::core

#endif // CORE_LOGICAL_PARTS_H
