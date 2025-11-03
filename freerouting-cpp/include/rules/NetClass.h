#ifndef NET_CLASS_H
#define NET_CLASS_H

#include <string>
#include <vector>
#include "DefaultItemClearanceClasses.h"

// Forward declarations
class LayerStructure;
class ClearanceMatrix;
class ViaRule;

class NetClass {
public:
    NetClass(std::string p_name, const LayerStructure& p_layer_structure, const ClearanceMatrix& p_clearance_matrix, bool p_is_ignored_by_autorouter);

    int get_trace_half_width(int p_layer) const;
    std::string get_name() const;
    int get_trace_clearance_class() const;
    const ViaRule* get_via_rule() const;
    bool get_pull_tight() const;
    bool is_shove_fixed() const;
    double get_minimum_trace_length() const;
    double get_maximum_trace_length() const;
    int layer_count() const;
    bool is_active_routing_layer(int p_layer) const;
    void set_trace_half_width(int p_layer, int p_value);

private:
    std::string name_;
    const LayerStructure& board_layer_structure_;
    const ClearanceMatrix& clearance_matrix_;
    std::vector<int> trace_half_width_arr_;
    std::vector<bool> active_routing_layer_arr_;
    DefaultItemClearanceClasses default_item_clearance_classes_;
    ViaRule* via_rule_ = nullptr;
};

#endif // NET_CLASS_H
