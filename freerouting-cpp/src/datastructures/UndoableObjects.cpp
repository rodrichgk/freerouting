#include "datastructures/UndoableObjects.h"

// UndoableObjectNode implementation
UndoableObjects::UndoableObjectNode::UndoableObjectNode(Storable* p_object, int p_level)
    : object(p_object), level(p_level), undo_object(nullptr), redo_object(nullptr) {}

// UndoableObjects implementation
UndoableObjects::UndoableObjects() = default;

void UndoableObjects::insert(Storable* p_object) {
    // Dummy implementation
}

bool UndoableObjects::delete_obj(Storable* p_object) {
    // Dummy implementation
    return false;
}

void UndoableObjects::generate_snapshot() {
    // Dummy implementation
}

bool UndoableObjects::undo(std::vector<Storable*>& p_cancelled_objects, std::vector<Storable*>& p_restored_objects) {
    // Dummy implementation
    return false;
}

bool UndoableObjects::redo(std::vector<Storable*>& p_cancelled_objects, std::vector<Storable*>& p_restored_objects) {
    // Dummy implementation
    return false;
}

bool UndoableObjects::pop_snapshot() {
    // Dummy implementation
    return false;
}

void UndoableObjects::save_for_undo(Storable* p_object) {
    // Dummy implementation
}

void UndoableObjects::disable_redo() {
    // Dummy implementation
}
