#ifndef BOARD_FILE_DETAILS_H
#define BOARD_FILE_DETAILS_H

#include "../gui/FileFormat.h"
#include "scoring/BoardStatistics.h"
#include <string>
#include <vector>
#include <filesystem>

namespace fs = std::filesystem;

class BoardFileDetails {
public:
    long long size = 0;
    long long crc32 = 0;
    FileFormat format = FileFormat::UNKNOWN;
    BoardStatistics statistics;

    BoardFileDetails();
    explicit BoardFileDetails(const fs::path& file_path);

    fs::path get_absolute_path() const;
    std::vector<char> get_data() const;
    void set_data(const std::vector<char>& data);

    fs::path get_directory_path() const;
    std::string get_filename() const;
    void set_filename(const std::string& filename);
    std::string get_filename_without_extension() const;

private:
    std::string filename;
    std::string directory_path;
    std::vector<char> data_bytes;
};

#endif // BOARD_FILE_DETAILS_H
