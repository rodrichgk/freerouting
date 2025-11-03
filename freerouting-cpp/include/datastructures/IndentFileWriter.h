#ifndef INDENT_FILE_WRITER_H
#define INDENT_FILE_WRITER_H

#include <ostream>
#include <string>

class IndentFileWriter {
public:
    explicit IndentFileWriter(std::ostream& p_os);

    void start_scope(bool p_new_line = true);
    void end_scope();
    void new_line();
    void write(const std::string& p_str);

private:
    std::ostream& os_;
    int current_indent_level_ = 0;
    static const std::string INDENT_STRING;
    static const std::string BEGIN_SCOPE;
    static const std::string END_SCOPE;
};

#endif // INDENT_FILE_WRITER_H
