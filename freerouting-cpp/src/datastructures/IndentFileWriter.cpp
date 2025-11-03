#include "datastructures/IndentFileWriter.h"

const std::string IndentFileWriter::INDENT_STRING = "  ";
const std::string IndentFileWriter::BEGIN_SCOPE = "(";
const std::string IndentFileWriter::END_SCOPE = ")";

IndentFileWriter::IndentFileWriter(std::ostream& p_os) : os_(p_os) {}

void IndentFileWriter::start_scope(bool p_new_line) {
    if (p_new_line) {
        new_line();
    }
    os_ << BEGIN_SCOPE;
    ++current_indent_level_;
}

void IndentFileWriter::end_scope() {
    --current_indent_level_;
    new_line();
    os_ << END_SCOPE;
}

void IndentFileWriter::new_line() {
    os_ << "\n";
    for (int i = 0; i < current_indent_level_; ++i) {
        os_ << INDENT_STRING;
    }
}

void IndentFileWriter::write(const std::string& p_str) {
    os_ << p_str;
}
