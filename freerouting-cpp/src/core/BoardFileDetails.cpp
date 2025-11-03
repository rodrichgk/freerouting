#include "core/BoardFileDetails.h"
#include <fstream>
#include <iostream>

// Basic CRC32 implementation for demonstration
#include <zlib.h>

long long calculate_crc32(const std::vector<char>& data) {
    uLong crc = crc32(0L, Z_NULL, 0);
    crc = crc32(crc, (const Bytef*)data.data(), data.size());
    return crc;
}

BoardFileDetails::BoardFileDetails() = default;

BoardFileDetails::BoardFileDetails(const fs::path& file_path) {
    set_filename(file_path.string());
    std::ifstream file(file_path, std::ios::binary);
    if (file) {
        file.seekg(0, std::ios::end);
        std::streamsize size = file.tellg();
        file.seekg(0, std::ios::beg);
        std::vector<char> buffer(size);
        if (file.read(buffer.data(), size)) {
            set_data(buffer);
        }
    }
}

fs::path BoardFileDetails::get_absolute_path() const {
    if (directory_path.empty()) {
        return filename;
    }
    return fs::path(directory_path) / filename;
}

std::vector<char> BoardFileDetails::get_data() const {
    return data_bytes;
}

void BoardFileDetails::set_data(const std::vector<char>& data) {
    data_bytes = data;
    size = data.size();
    crc32 = calculate_crc32(data);
    // TODO: Set format and statistics based on data
}

fs::path BoardFileDetails::get_directory_path() const {
    return directory_path;
}

std::string BoardFileDetails::get_filename() const {
    return filename;
}

void BoardFileDetails::set_filename(const std::string& full_path_str) {
    if (full_path_str.empty()) {
        this->directory_path = "";
        this->filename = "";
        return;
    }
    fs::path full_path(full_path_str);
    this->directory_path = full_path.has_parent_path() ? full_path.parent_path().string() : "";
    this->filename = full_path.filename().string();
}

std::string BoardFileDetails::get_filename_without_extension() const {
    fs::path p(filename);
    return p.stem().string();
}
