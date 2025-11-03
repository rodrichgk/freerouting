#include "designforms/specctra/Placement.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Package.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/Packages.h"

namespace ds {
namespace specctra {

Placement::Placement() : ScopeKeyword("placement") {}

#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"
#include "board/BoardManager.h"
#include "board/BasicBoard.h"
#include "core/Packages.h"

#include "core/Packages.h"
#include "board/Component.h"

bool Placement::read_scope(ReadScopeParameter& p_par) {
    auto* board = p_par.board_manager->get_routing_board();
    if (!board) return false;

    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        if (keyword == "component") {
            std::string component_name = p_par.reader->read_string();
            
            p_par.reader->expect_opening_parenthesis();
            std::string package_keyword = p_par.reader->read_token();
            if (package_keyword != "package") return false;
            std::string package_name = p_par.reader->read_string();
            p_par.reader->expect_closing_parenthesis();

            auto* package = board->library.packages->get(package_name);
            if (!package) return false;

            p_par.reader->expect_opening_parenthesis();
            p_par.reader->read_token(); // location
            double x = std::stod(p_par.reader->read_token());
            double y = std::stod(p_par.reader->read_token());
            p_par.reader->expect_closing_parenthesis();

            auto location = std::make_unique<app::freerouting::geometry::planar::Point>(board->communication.coordinate_transform.dsn_to_board(app::freerouting::geometry::planar::FloatPoint(x, y)));

            p_par.reader->expect_opening_parenthesis();
            p_par.reader->read_token(); // rotation
            double rotation = std::stod(p_par.reader->read_token());
            p_par.reader->expect_closing_parenthesis();

            p_par.reader->expect_opening_parenthesis();
            p_par.reader->read_token(); // side
            std::string side_str = p_par.reader->read_token();
            bool on_front = (side_str == "front");
            p_par.reader->expect_closing_parenthesis();

            auto new_comp = std::make_unique<Component>(component_name, std::move(location), rotation, on_front, package, nullptr, board->components.count() + 1, false);
            board->components.add(std::move(new_comp));

        } else if (keyword == "place_control") {
            p_par.reader->skip_scope(); // Skip for now
        }
        p_par.reader->expect_closing_parenthesis();
    }
    p_par.reader->expect_closing_parenthesis();
    return true;
}

void Placement::write_scope(const WriteScopeParameter& p_par) {
    p_par.file->start_scope();
    p_par.file->write("placement");
    if (p_par.board->components.get_flip_style_rotate_first()) {
        p_par.file->new_line();
        p_par.file->write("(place_control (flip_style rotate_first))");
    }

    if (p_par.board->library.packages) {
        for (int i = 1; i <= p_par.board->library.packages->count(); ++i) {
            Package::write_placement_scope(p_par, p_par.board->library.packages->get(i));
        }
    }
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
