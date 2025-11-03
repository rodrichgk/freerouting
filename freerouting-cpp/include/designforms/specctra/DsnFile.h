#ifndef DS_SPECCTRA_DSN_FILE_H
#define DS_SPECCTRA_DSN_FILE_H

#include <string>
#include <iosfwd>

// Forward declarations
class BoardManager;
class IndentFileWriter;

namespace ds {
namespace specctra {

class DsnFile {
public:
    DsnFile() = delete; // Static class

    static bool write(const BoardManager* boardManager, std::ostream& outputStream, const std::string& p_design_name, bool p_compat_mode);

private:
    static void write_pcb_scope(const BoardManager* boardManager, IndentFileWriter& indentFileWriter, const std::string& p_design_name, bool p_compat_mode);
};

} // namespace specctra
} // namespace ds

#endif // DS_SPECCTRA_DSN_FILE_H
