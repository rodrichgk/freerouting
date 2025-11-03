#ifndef LIMITS_H
#define LIMITS_H

#include <cstdint>
#include <cmath>

namespace Limits {
    constexpr int32_t CRIT_INT = 33554432; // 2^25
    constexpr double CRIT_DOUBLE = 9007199254740992.0; // 2^53
    constexpr double sqrt2 = 1.41421356237309504880;
}

#endif // LIMITS_H
