#ifndef LOG_ENTRY_H
#define LOG_ENTRY_H

#include "LogEntryType.h"
#include "../util/UUID.h"
#include <string>
#include <chrono>
#include <exception>

class LogEntry {
public:
    LogEntry(LogEntryType p_type, std::string p_message, const std::exception* p_exception, const UUID& p_topic);

    LogEntryType get_type() const;
    std::string get_message() const;
    UUID get_topic() const;
    std::string to_string() const;

private:
    std::chrono::system_clock::time_point timestamp_;
    LogEntryType type_;
    std::string message_;
    const std::exception* exception_;
    UUID topic_;
};

#endif // LOG_ENTRY_H
