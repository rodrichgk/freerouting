#ifndef UNDOABLE_OBJECTS_H
#define UNDOABLE_OBJECTS_H

#include <map>
#include <vector>
#include <iterator>

class UndoableObjects {
public:
    class Storable;
    class UndoableObjectNode;

    class Storable {
    public:
        virtual ~Storable() = default;
        virtual Storable* clone() const = 0;
        virtual bool operator<(const Storable& other) const = 0;
    };

    class UndoableObjectNode {
    public:
        Storable* object;
        int level;
        UndoableObjectNode* undo_object;
        UndoableObjectNode* redo_object;

        UndoableObjectNode(Storable* p_object, int p_level);
    };

    UndoableObjects();

    void insert(Storable* p_object);
    bool delete_obj(Storable* p_object);
    void generate_snapshot();
    bool undo(std::vector<Storable*>& p_cancelled_objects, std::vector<Storable*>& p_restored_objects);
    bool redo(std::vector<Storable*>& p_cancelled_objects, std::vector<Storable*>& p_restored_objects);
    bool pop_snapshot();
    void save_for_undo(Storable* p_object);

private:
    void disable_redo();

    struct StorableComparator {
        bool operator()(const Storable* a, const Storable* b) const {
            return *a < *b;
        }
    };

    std::map<Storable*, UndoableObjectNode*, StorableComparator> objects_;
    std::vector<std::vector<UndoableObjectNode*>> deleted_objects_stack_;
    int stack_level_ = 0;
    bool redo_possible_ = false;
};

#endif // UNDOABLE_OBJECTS_H
