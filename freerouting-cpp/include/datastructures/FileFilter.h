#ifndef FILE_FILTER_H
#define FILE_FILTER_H

#include <string>
#include <vector>

// Placeholder for FileFilter class (originally a javax.swing.filechooser.FileFilter)
class FileFilter {
public:
    explicit FileFilter(const std::vector<std::string>& p_extensions) : extensions_(p_extensions) {}

    std::string get_description() const { return ""; } // Dummy
    bool accept(const std::string& p_file_path) const { return true; } // Dummy

private:
    std::vector<std::string> extensions_;
};

#endif // FILE_FILTER_H
