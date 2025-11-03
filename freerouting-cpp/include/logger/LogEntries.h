#ifndef LOG_ENTRIES_H
#define LOG_ENTRIES_H

#include "LogEntry.h"
#include <vector>
#include <mutex>

class LogEntries {
public:
    class LogEntryAddedListener {
    public:
        virtual ~LogEntryAddedListener() = default;
        virtual void log_entry_added(const LogEntry& p_log_entry) = 0;
    };

    int get_warning_count();
    int get_error_count();
    void clear();
    LogEntry* add(LogEntryType p_type, const std::string& p_message, const UUID& p_topic, const std::exception* p_exception = nullptr);

private:
    std::vector<LogEntry> entries_;
    std::vector<LogEntryAddedListener*> listeners_;
    std::mutex mutex_;
};

#endif // LOG_ENTRIES_H
