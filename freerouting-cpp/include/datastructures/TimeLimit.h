#ifndef TIME_LIMIT_H
#define TIME_LIMIT_H

#include <chrono>

/**
 * Class used to cancel a performance critical algorithm after a time limit is exceeded.
 */
class TimeLimit {
public:
    explicit TimeLimit(int p_milli_seconds)
        : time_limit(p_milli_seconds), time_stamp(std::chrono::steady_clock::now()) {}

    // Returns true, if the time limit provided in the constructor of this class is exceeded.
    bool limit_exceeded() const {
        auto now = std::chrono::steady_clock::now();
        auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(now - time_stamp);
        return elapsed.count() > time_limit;
    }

    // Multiplies this TimeLimit by p_factor.
    void multiply(double p_factor) {
        if (p_factor <= 0) {
            return;
        }
        double new_limit = p_factor * time_limit;
        time_limit = static_cast<int>(std::min(new_limit, static_cast<double>(2147483647)));
    }

private:
    std::chrono::steady_clock::time_point time_stamp;
    int time_limit;
};

#endif // TIME_LIMIT_H
