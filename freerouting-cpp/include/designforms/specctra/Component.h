#ifndef DS_SPECCTRA_COMPONENT_H
#define DS_SPECCTRA_COMPONENT_H

#include "ScopeKeyword.h"

namespace ds {
namespace specctra {

class Component : public ScopeKeyword {
public:
    static void write_scope(const WriteScopeParameter& p_par, const ::Component* p_component);
public:
    Component();
    bool read_scope(ReadScopeParameter& p_par) override;
};

}
}
#endif // DS_SPECCTRA_COMPONENT_H
