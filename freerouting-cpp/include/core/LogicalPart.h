#ifndef CORE_LOGICAL_PART_H
#define CORE_LOGICAL_PART_H

#include <string>
#include <vector>
#include <algorithm>

namespace app {
namespace freerouting {
namespace core {

class LogicalPart {
public:
    struct PartPin {
        int pin_no;
        std::string pin_name;
        std::string gate_name;
        int gate_swap_code;
        std::string gate_pin_name;
        int gate_pin_swap_code;

        bool operator<(const PartPin& other) const {
            return pin_no < other.pin_no;
        }
    };

    const std::string name;
    const int no;

    LogicalPart(std::string p_name, int p_no, std::vector<PartPin> p_part_pin_arr);

    int pin_count() const;
    const PartPin* get_pin(int p_no) const;

private:
    std::vector<PartPin> part_pin_arr_;
};

} } } // namespace app::freerouting::core

#endif // CORE_LOGICAL_PART_H
