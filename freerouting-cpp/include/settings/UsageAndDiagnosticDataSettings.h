#ifndef USAGE_AND_DIAGNOSTIC_DATA_SETTINGS_H
#define USAGE_AND_DIAGNOSTIC_DATA_SETTINGS_H

#include <string>

struct UsageAndDiagnosticDataSettings {
    bool disable_analytics = false;
    std::string segment_write_key = "G24pcCv4BmnqwBa8LsdODYRE6k9IAlqR";
    std::string bigquery_service_account_key;
    std::string logger_key; // Should be randomly generated
};

#endif // USAGE_AND_DIAGNOSTIC_DATA_SETTINGS_H
