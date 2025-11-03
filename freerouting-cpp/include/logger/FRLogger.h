#ifndef FR_LOGGER_H
#define FR_LOGGER_H

#include <string>

class FRLogger {
public:
    static void info(const std::string& p_msg);
    static void warn(const std::string& p_msg);
    static void error(const std::string& p_msg, const std::exception* p_ex = nullptr);
    // Add other logging levels as needed
};

#endif // FR_LOGGER_H
