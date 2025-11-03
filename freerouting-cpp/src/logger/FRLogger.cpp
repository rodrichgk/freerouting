#include "logger/FRLogger.h"
#include <iostream>

void FRLogger::info(const std::string& p_msg) {
    std::cout << "[INFO] " << p_msg << std::endl;
}

void FRLogger::warn(const std::string& p_msg) {
    std::cerr << "[WARN] " << p_msg << std::endl;
}

void FRLogger::error(const std::string& p_msg, const std::exception* p_ex) {
    std::cerr << "[ERROR] " << p_msg;
    if (p_ex) {
        std::cerr << " - Exception: " << p_ex->what();
    }
    std::cerr << std::endl;
}
