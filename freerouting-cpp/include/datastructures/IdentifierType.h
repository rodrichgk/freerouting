#ifndef IDENTIFIER_TYPE_H
#define IDENTIFIER_TYPE_H

#include <string>
#include <vector>
#include <ostream>

class IdentifierType {
public:
    IdentifierType(const std::vector<std::string>& p_reserved_chars, std::string p_string_quote);

    void write(std::string p_name, std::ostream& p_os) const;

private:
    bool is_legal(const std::string& p_string) const;
    std::string quote(const std::string& p_string) const;

    std::string string_quote_;
    std::vector<std::string> reserved_chars_;
};

#endif // IDENTIFIER_TYPE_H
