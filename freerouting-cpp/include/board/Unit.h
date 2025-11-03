#ifndef UNIT_H
#define UNIT_H

#include <string>
#include <optional>

enum class Unit {
    MIL,
    INCH,
    MM,
    UM
};

inline double to_micrometers(Unit u) {
    switch (u) {
        case Unit::MIL: return 25.4;
        case Unit::INCH: return 25400;
        case Unit::MM: return 1000;
        case Unit::UM: return 1;
    }
    return 1; // Should not happen
}

inline double scale(double p_value, Unit p_from_unit, Unit p_to_unit) {
    return p_value * to_micrometers(p_from_unit) / to_micrometers(p_to_unit);
}

inline std::optional<Unit> unit_from_string(const std::string& p_string) {
    std::string upper_str;
    std::transform(p_string.begin(), p_string.end(), std::back_inserter(upper_str), ::toupper);
    if (upper_str == "MIL") return Unit::MIL;
    if (upper_str == "INCH") return Unit::INCH;
    if (upper_str == "MM") return Unit::MM;
    if (upper_str == "UM") return Unit::UM;
    return std::nullopt;
}

inline std::string unit_to_string(Unit u) {
    switch (u) {
        case Unit::MIL: return "mil";
        case Unit::INCH: return "inch";
        case Unit::MM: return "mm";
        case Unit::UM: return "um";
    }
    return ""; // Should not happen
}

#endif // UNIT_H
