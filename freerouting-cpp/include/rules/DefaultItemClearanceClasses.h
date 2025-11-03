#ifndef DEFAULT_ITEM_CLEARANCE_CLASSES_H
#define DEFAULT_ITEM_CLEARANCE_CLASSES_H

#include <map>

class DefaultItemClearanceClasses {
public:
    enum class ItemClass {
        SMD_PAD,
        THRU_PAD,
        VIA,
        TRACE,
        AREA,
        COPPER_AREA,
        KEEP_OUT,
        TEXT
    };

    DefaultItemClearanceClasses();
    explicit DefaultItemClearanceClasses(const DefaultItemClearanceClasses& p_other);

    int get(ItemClass p_class) const;
    void set(ItemClass p_class, int p_value);

private:
    std::map<ItemClass, int> class_map_;
};

#endif // DEFAULT_ITEM_CLEARANCE_CLASSES_H
