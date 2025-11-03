#ifndef VIA_RULE_H
#define VIA_RULE_H

#include <string>
#include <vector>

// Forward declarations
class ViaInfo;

class ViaRule {
public:
    const std::string name;

    explicit ViaRule(std::string p_name);

    void append_via(ViaInfo* p_via);
    bool remove_via(ViaInfo* p_via);
    int via_count() const;
    ViaInfo* get_via(int p_index) const;

    static ViaRule* const EMPTY;

private:
    std::vector<ViaInfo*> list_;
};

#endif // VIA_RULE_H
