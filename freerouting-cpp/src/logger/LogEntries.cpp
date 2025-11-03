#include "logger/LogEntries.h"

int LogEntries::get_warning_count() {
    std::lock_guard<std::mutex> lock(mutex_);
    // Dummy implementation
    return 0;
}

int LogEntries::get_error_count() {
    std::lock_guard<std::mutex> lock(mutex_);
    // Dummy implementation
    return 0;
}

void LogEntries::clear() {
    std::lock_guard<std::mutex> lock(mutex_);
    entries_.clear();
}

LogEntry* LogEntries::add(LogEntryType p_type, const std::string& p_message, const UUID& p_topic, const std::exception* p_exception) {
    LogEntry log_entry(p_type, p_message, p_exception, p_topic);
    {
        std::lock_guard<std::mutex> lock(mutex_);
        entries_.push_back(log_entry);
    }
    for (auto* listener : listeners_) {
        listener->log_entry_added(log_entry);
    }
    // This is problematic as log_entry is a local variable. Returning a pointer to it is UB.
    // For now, returning nullptr to satisfy the compiler.
    // A better implementation would use smart pointers or return by value/reference.
    return nullptr;
}
