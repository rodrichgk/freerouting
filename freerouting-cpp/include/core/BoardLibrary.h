#ifndef BOARD_LIBRARY_H
#define BOARD_LIBRARY_H

#include <vector>
#include <string>

// Forward declarations
class Padstacks;
class Packages;
class LogicalParts;
class Padstack;

class BoardLibrary {
public:
    Padstacks* padstacks = nullptr;
    Packages* packages = nullptr;
    LogicalParts* logical_parts = nullptr;

    BoardLibrary();
    BoardLibrary(Padstacks* p_padstacks, Packages* p_packages);

    int via_padstack_count() const;
    Padstack* get_via_padstack(int p_no) const;
    Padstack* get_via_padstack(const std::string& p_name) const;
    void add_via_padstack(Padstack* p_padstack);

private:
    std::vector<Padstack*> via_padstacks;
};

#endif // BOARD_LIBRARY_H
