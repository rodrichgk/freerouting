#ifndef JSON_SERIALIZATION_H
#define JSON_SERIALIZATION_H

#include <nlohmann/json.hpp>
#include "GlobalSettings.h"

// Declare the serialization and deserialization functions for each settings struct

void to_json(nlohmann::json& j, const UserProfileSettings& p);
void from_json(const nlohmann::json& j, UserProfileSettings& p);

void to_json(nlohmann::json& j, const GuiSettings& p);
void from_json(const nlohmann::json& j, GuiSettings& p);

void to_json(nlohmann::json& j, const RouterFanoutSettings& p);
void from_json(const nlohmann::json& j, RouterFanoutSettings& p);

void to_json(nlohmann::json& j, const RouterOptimizerSettings& p);
void from_json(const nlohmann::json& j, RouterOptimizerSettings& p);

void to_json(nlohmann::json& j, const RouterScoringSettings& p);
void from_json(const nlohmann::json& j, RouterScoringSettings& p);

void to_json(nlohmann::json& j, const RouterSettings& p);
void from_json(const nlohmann::json& j, RouterSettings& p);

void to_json(nlohmann::json& j, const UsageAndDiagnosticDataSettings& p);
void from_json(const nlohmann::json& j, UsageAndDiagnosticDataSettings& p);

void to_json(nlohmann::json& j, const FeatureFlagsSettings& p);
void from_json(const nlohmann::json& j, FeatureFlagsSettings& p);

void to_json(nlohmann::json& j, const ApiServerSettings& p);
void from_json(const nlohmann::json& j, ApiServerSettings& p);

void to_json(nlohmann::json& j, const StatisticsSettings& p);
void from_json(const nlohmann::json& j, StatisticsSettings& p);

void to_json(nlohmann::json& j, const GlobalSettings& p);
void from_json(const nlohmann::json& j, GlobalSettings& p);

#endif // JSON_SERIALIZATION_H
