#ifndef NET_CLASSES_H
#define NET_CLASSES_H

#include <vector>
#include <string>

// Forward declarations
class NetClass;

class NetClasses {
public:
    int count() const;
    NetClass* get(int p_index) const;
    NetClass* get(const std::string& p_name) const;
    NetClass* get_default() const;

private:
    std::vector<NetClass*> class_arr_;
};

#endif // NET_CLASSES_H
