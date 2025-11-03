#include "designforms/specctra/SpecctraReader.h"
#include <stdexcept>

namespace ds {
namespace specctra {

SpecctraReader::SpecctraReader(std::istream& p_input_stream) : input_stream(p_input_stream) {}

void SpecctraReader::get_next_token() {
    input_stream >> current_token;
}

std::string SpecctraReader::read_token() {
    get_next_token();
    return current_token;
}

std::string SpecctraReader::read_string() {
    get_next_token();
    // This is a simplified implementation. A real implementation would handle spaces in strings.
    if (current_token.length() >= 2 && current_token.front() == '"' && current_token.back() == '"') {
        return current_token.substr(1, current_token.length() - 2);
    }
    return current_token; // Or throw an error
}

bool SpecctraReader::check_opening_parenthesis() {
    char c;
    input_stream >> c;
    if (c == '(') {
        return true;
    }
    input_stream.putback(c);
    return false;
}

void SpecctraReader::expect_opening_parenthesis() {
    char c;
    input_stream >> c;
    if (c != '(') {
        throw std::runtime_error("Expected '('");
    }
}

void SpecctraReader::expect_closing_parenthesis() {
    char c;
    input_stream >> c;
    if (c != ')') {
        throw std::runtime_error("Expected ')'");
    }
}

void SpecctraReader::skip_scope() {
    int level = 1;
    while (level > 0 && !input_stream.eof()) {
        char c = input_stream.get();
        if (c == '(') {
            level++;
        } else if (c == ')') {
            level--;
        }
    }
}

} // namespace specctra
} // namespace ds
