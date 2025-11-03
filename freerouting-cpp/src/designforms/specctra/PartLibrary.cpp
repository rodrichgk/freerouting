#include "designforms/specctra/PartLibrary.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/LogicalParts.h"

namespace ds {
namespace specctra {

PartLibrary::PartLibrary() : ScopeKeyword("part_library") {}

bool PartLibrary::read_scope(ReadScopeParameter& p_par) {
    // Dummy implementation
    return false;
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
