#include "datastructures/IdentifierType.h"
#include <regex>

IdentifierType::IdentifierType(const std::vector<std::string>& p_reserved_chars, std::string p_string_quote)
    : string_quote_(std::move(p_string_quote)), reserved_chars_(p_reserved_chars) {}

void IdentifierType::write(std::string p_name, std::ostream& p_os) const {
    // Dummy implementation
    p_os << p_name;
}

bool IdentifierType::is_legal(const std::string& p_string) const {
    // Dummy implementation
    return true;
}

std::string IdentifierType::quote(const std::string& p_string) const {
    return string_quote_ + p_string + string_quote_;
}
