#ifndef COMMUNICATION_H
#define COMMUNICATION_H

#include "board/Unit.h"
#include "boardgraphics/CoordinateTransform.h"
#include "datastructures/IdentifierType.h"
#include <string>
#include <vector>
#include <optional>

// Forward declarations
class IdentificationNumberGenerator;
class BoardObservers;

class Communication {
public:
    struct SpecctraParserInfo {
        struct WriteResolution {
            std::string char_name;
            int positive_int;
        };

        std::string string_quote;
        std::optional<std::string> host_cad;
        std::optional<std::string> host_version;
        std::vector<std::array<std::string, 2>> constants;
        std::optional<WriteResolution> write_resolution;
        bool dsn_file_generated_by_host = false;
    };

    CoordinateTransform coordinate_transform;
    Unit unit;
    int resolution;
    SpecctraParserInfo specctra_parser_info;
    IdentificationNumberGenerator* id_no_generator; // Using pointer as it's not owned here
    BoardObservers* observers; // Using pointer as it's not owned here

    Communication();
    Communication(Unit p_unit, int p_resolution, SpecctraParserInfo p_specctra_parser_info, CoordinateTransform p_coordinate_transform, IdentificationNumberGenerator* p_id_no_generator, BoardObservers* p_observers);

    bool host_cad_is_eagle() const;
    bool host_is_old_kicad() const;
    bool host_cad_exists() const;
    double get_resolution(Unit p_unit) const;
};

#endif // COMMUNICATION_H
