#ifndef DS_SPECCTRA_SPECCTRA_READER_H
#define DS_SPECCTRA_SPECCTRA_READER_H

#include <string>
#include <istream>
#include <vector>

namespace ds {
namespace specctra {

class SpecctraReader {
public:
    explicit SpecctraReader(std::istream& p_input_stream);

    std::string read_token();
    std::string read_string();
    bool check_opening_parenthesis();
    void expect_opening_parenthesis();
    void expect_closing_parenthesis();
    void skip_scope();

private:
    std::istream& input_stream;
    std::string current_token;
    
    void get_next_token();
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_SPECCTRA_READER_H
