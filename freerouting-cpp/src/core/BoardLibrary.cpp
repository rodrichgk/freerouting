#include "core/BoardLibrary.h"
#include "core/Padstacks.h"
#include "core/Packages.h"
#include "core/LogicalParts.h"
#include "core/Padstack.h"

BoardLibrary::BoardLibrary() = default;

BoardLibrary::BoardLibrary(Padstacks* p_padstacks, Packages* p_packages)
    : padstacks(p_padstacks), packages(p_packages), logical_parts(new LogicalParts()) {}

void BoardLibrary::add_via_padstack(Padstack* p_padstack) {
    if (p_padstack) {
        via_padstacks.push_back(p_padstack);
    }
}

int BoardLibrary::via_padstack_count() const {
    return via_padstacks.size();
}

Padstack* BoardLibrary::get_via_padstack(int p_no) const {
    if (p_no < 0 || p_no >= via_padstacks.size()) {
        return nullptr;
    }
    return via_padstacks[p_no];
}

Padstack* BoardLibrary::get_via_padstack(const std::string& p_name) const {
    for (Padstack* padstack : via_padstacks) {
        if (padstack && strcasecmp(padstack->name.c_str(), p_name.c_str()) == 0) {
            return padstack;
        }
    }
    return nullptr;
}
