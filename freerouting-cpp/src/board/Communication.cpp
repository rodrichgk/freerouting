#include "board/Communication.h"
#include "datastructures/IdentificationNumberGenerator.h"
#include "board/BoardObservers.h"
#include <algorithm>

Communication::Communication()
    : coordinate_transform(1, 0, 0),
      unit(Unit::MIL),
      resolution(1),
      specctra_parser_info{"\"", std::nullopt, std::nullopt, {}, std::nullopt, false},
      id_no_generator(new ItemIdentificationNumberGenerator()),
      observers(new BoardObserverAdaptor()) {}

Communication::Communication(Unit p_unit, int p_resolution, SpecctraParserInfo p_specctra_parser_info, CoordinateTransform p_coordinate_transform, IdentificationNumberGenerator* p_id_no_generator, BoardObservers* p_observers)
    : coordinate_transform(p_coordinate_transform),
      unit(p_unit),
      resolution(p_resolution),
      specctra_parser_info(std::move(p_specctra_parser_info)),
      id_no_generator(p_id_no_generator),
      observers(p_observers) {}

bool Communication::host_cad_is_eagle() const {
    return specctra_parser_info.host_cad.has_value() && strcasecmp(specctra_parser_info.host_cad->c_str(), "CadSoft") == 0;
}

bool Communication::host_is_old_kicad() const {
    if (!specctra_parser_info.host_cad || !specctra_parser_info.host_version) {
        return false;
    }
    std::string host_cad_lower = *specctra_parser_info.host_cad;
    std::transform(host_cad_lower.begin(), host_cad_lower.end(), host_cad_lower.begin(), ::tolower);

    if (host_cad_lower.find("kicad") != std::string::npos) {
        try {
            size_t pos;
            int versionNumber = std::stoi(*specctra_parser_info.host_version, &pos);
            if (pos > 0) { // check if a number was actually parsed
                return versionNumber <= 5;
            }
        } catch (const std::invalid_argument& ia) {
            // Not a number, ignore
        } catch (const std::out_of_range& oor) {
            // Out of range, ignore
        }
    }
    return false;
}

bool Communication::host_cad_exists() const {
    return specctra_parser_info.host_cad.has_value();
}

double Communication::get_resolution(Unit p_unit) const {
    return scale(this->resolution, p_unit, this->unit);
}
