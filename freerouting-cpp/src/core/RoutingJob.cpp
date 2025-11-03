#include "core/RoutingJob.h"
#include <random>
#include <sstream>
#include <iomanip>
#include <fstream>

std::string generate_random_id() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 255);

    std::stringstream ss;
    for (int i = 0; i < 16; ++i) {
        ss << std::hex << std::setw(2) << std::setfill('0') << dis(gen);
    }
    return ss.str();
}

RoutingJob::RoutingJob() : created_at(std::chrono::system_clock::now()) {
    id = generate_random_id();
    name = "J-" + id.substr(0, 6);
    short_name = id.substr(0, 6);
}

RoutingJob::RoutingJob(const std::string& p_session_id)
    : RoutingJob() {
    session_id = p_session_id;
    short_name = session_id.substr(0, 6) + "/" + id.substr(0, 6);
}

bool RoutingJob::set_input(const std::vector<char>& input_file_content) {
    input.set_data(input_file_content);
    // Further logic to be ported
    return true;
}

bool RoutingJob::set_input(const fs::path& input_file_path) {
    std::ifstream file(input_file_path, std::ios::binary);
    if (!file) {
        return false;
    }
    file.seekg(0, std::ios::end);
    std::streamsize size = file.tellg();
    file.seekg(0, std::ios::beg);
    std::vector<char> buffer(size);
    if (file.read(buffer.data(), size)) {
        return set_input(buffer);
    }
    return false;
}

bool RoutingJob::try_to_set_output_file(const fs::path& output_file) {
    output.set_filename(output_file.string());
    // Further logic to be ported
    return true;
}
