#ifndef VIA_INFOS_H
#define VIA_INFOS_H

#include <vector>
#include <string>

// Forward declarations
class ViaInfo;

class ViaInfos {
public:
    bool add(ViaInfo* p_via_info);
    int count() const;
    ViaInfo* get(int p_no) const;
    ViaInfo* get(const std::string& p_name) const;
    bool name_exists(const std::string& p_name) const;
    bool remove(ViaInfo* p_via_info);

private:
    std::vector<ViaInfo*> list_;
};

#endif // VIA_INFOS_H
