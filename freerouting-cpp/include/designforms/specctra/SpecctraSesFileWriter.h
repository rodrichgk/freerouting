#ifndef SPECCTRA_SES_FILE_WRITER_H
#define SPECCTRA_SES_FILE_WRITER_H

#include <string>

// Forward declaration
class BasicBoard;
class IndentFileWriter;

namespace ds {
namespace specctra {

class SpecctraSesFileWriter {
public:
    SpecctraSesFileWriter() = delete; // Static class

    static bool write(const BasicBoard* p_board, IndentFileWriter& p_file, const std::string& p_design_name);
};

}
}
#endif // SPECCTRA_SES_FILE_WRITER_H
