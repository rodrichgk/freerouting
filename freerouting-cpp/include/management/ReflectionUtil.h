#ifndef REFLECTION_UTIL_H
#define REFLECTION_UTIL_H

#include <string>

class ReflectionUtil {
public:
    static bool set_field_value(void* obj, const std::string& property_name, const std::string& new_value);
    static int copy_fields(const void* source, void* target);
};

#endif // REFLECTION_UTIL_H
