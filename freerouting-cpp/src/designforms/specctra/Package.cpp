#include "designforms/specctra/Package.h"
#include "designforms/specctra/WriteScopeParameter.h"
#include "designforms/specctra/Component.h"
#include "datastructures/IndentFileWriter.h"
#include "board/BasicBoard.h"
#include "core/Package.h"

namespace ds {
namespace specctra {

void Package::write_placement_scope(const WriteScopeParameter& p_par, const app::freerouting::core::Package* p_package) {
    bool component_found = false;
    for (const auto& curr_component : p_par.board->components.get_components()) {
        if (curr_component->get_package() == p_package) {
            // Simplified check for undeleted items
            if (curr_component->is_placed()) {
                if (!component_found) {
                    p_par.file->start_scope();
                    p_par.file->write("component ");
                    p_par.identifier_type->write(p_package->name, *p_par.file);
                    component_found = true;
                }
                Component::write_scope(p_par, curr_component.get());
            }
        }
    }
    if (component_found) {
        p_par.file->end_scope();
    }
}

void ds::specctra::Package::write_scope(const WriteScopeParameter& p_par, const app::freerouting::core::Package* p_package) {
    p_par.file->start_scope();
    p_par.file->write("image ");
    p_par.identifier_type->write(p_package->name, *p_par.file);
    // Dummy implementation for the rest of the scope
    p_par.file->end_scope();
}

} // namespace specctra
} // namespace ds
