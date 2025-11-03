#include "logger/LogEntry.h"

LogEntry::LogEntry(LogEntryType p_type, std::string p_message, const std::exception* p_exception, const UUID& p_topic)
    : type_(p_type), message_(std::move(p_message)), exception_(p_exception), topic_(p_topic) {
    timestamp_ = std::chrono::system_clock::now();
}

LogEntryType LogEntry::get_type() const { return type_; }
std::string LogEntry::get_message() const { return message_; }
UUID LogEntry::get_topic() const { return topic_; }

std::string LogEntry::to_string() const {
    // Dummy implementation
    return message_;
}
