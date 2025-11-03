#include "designforms/specctra/PartLibrary.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/LogicalParts.h"

namespace ds {
namespace specctra {

PartLibrary::PartLibrary() : ScopeKeyword("part_library") {}

#include "designforms/specctra/ReadScopeParameter.h"
#include "designforms/specctra/SpecctraReader.h"

#include "board/BoardManager.h"
#include "board/BasicBoard.h"
#include "core/LogicalParts.h"

bool PartLibrary::read_scope(ReadScopeParameter& p_par) {
    auto* board = p_par.board_manager->get_routing_board();
    if (!board) return false;

    while (p_par.reader->check_opening_parenthesis()) {
        p_par.reader->expect_opening_parenthesis();
        std::string keyword = p_par.reader->read_token();
        if (keyword == "logical_part") {
            std::string part_name = p_par.reader->read_string();
            std::vector<app::freerouting::core::LogicalPart::PartPin> pins;
            while (p_par.reader->check_opening_parenthesis()) {
                p_par.reader->expect_opening_parenthesis();
                std::string pin_keyword = p_par.reader->read_token();
                if (pin_keyword == "pin") {
                    app::freerouting::core::LogicalPart::PartPin pin;
                    pin.pin_name = p_par.reader->read_string();
                    p_par.reader->read_token(); // Skip the 0
                    pin.gate_name = p_par.reader->read_string();
                    pin.gate_swap_code = std::stoi(p_par.reader->read_token());
                    pin.gate_pin_name = p_par.reader->read_string();
                    pin.gate_pin_swap_code = std::stoi(p_par.reader->read_token());
                    pins.push_back(pin);
                }
                p_par.reader->expect_closing_parenthesis();
            }
            board->library.logical_parts->add(part_name, pins);
        } else {
            p_par.reader->skip_scope();
        }
        p_par.reader->expect_closing_parenthesis();
    }
    p_par.reader->expect_closing_parenthesis();
    return true;
}

void PartLibrary::write_scope(const WriteScopeParameter& p_par) {
    const auto* logical_parts = p_par.board->library.logical_parts;
    if (!logical_parts || logical_parts->count() <= 0) {
        return;
    }
    p_par.file->start_scope();
    p_par.file->write("part_library");

    for (int i = 1; i <= logical_parts->count(); ++i) {
        const auto* curr_part = logical_parts->get(i);
        p_par.file->start_scope();
        p_par.file->write("logical_part_mapping ");
        p_par.identifier_type->write(curr_part->name, *p_par.file);
        p_par.file->new_line();
        p_par.file->write("(comp");
        for (const auto& curr_component : p_par.board->components.get_components()) {
            if (curr_component->get_logical_part() == curr_part) {
                p_par.file->write(" ");
                p_par.file->write(curr_component->name);
            }
        }
        p_par.file->write(")");
        p_par.file->end_scope();
    }

    for (int i = 1; i <= logical_parts->count(); ++i) {
        const auto* curr_part = logical_parts->get(i);
        p_par.file->start_scope();
        p_par.file->write("logical_part ");
        p_par.identifier_type->write(curr_part->name, *p_par.file);
        p_par.file->new_line();
        for (int j = 0; j < curr_part->pin_count(); ++j) {
            const auto* curr_pin = curr_part->get_pin(j);
            p_par.file->new_line();
            p_par.file->write("(pin ");
            p_par.identifier_type->write(curr_pin->pin_name, *p_par.file);
            p_par.file->write(" 0 ");
            p_par.identifier_type->write(curr_pin->gate_name, *p_par.file);
            p_par.file->write(" ");
            p_par.file->write(std::to_string(curr_pin->gate_swap_code));
            p_par.file->write(" ");
            p_par.identifier_type->write(curr_pin->gate_pin_name, *p_par.file);
            p_par.file->write(" ");
            p_par.file->write(std::to_string(curr_pin->gate_pin_swap_code));
            p_par.file->write(")");
        }
        p_par.file->end_scope();
    }
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
