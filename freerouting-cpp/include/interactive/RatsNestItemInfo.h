#ifndef RATS_NEST_ITEM_INFO_H
#define RATS_NEST_ITEM_INFO_H

#include "RatsNestItemType.h"
#include <string>

struct RatsNestItemInfo {
    RatsNestItemType type;
    std::string component_name;
    std::string name;
    std::string text;
};

#endif // RATS_NEST_ITEM_INFO_H
