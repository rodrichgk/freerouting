#ifndef VERSION_CHECKER_H
#define VERSION_CHECKER_H

#include <string>

class VersionChecker {
public:
    explicit VersionChecker(const std::string& p_version);
    void run();
};

#endif // VERSION_CHECKER_H
