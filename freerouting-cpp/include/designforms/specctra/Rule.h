#ifndef DS_SPECCTRA_RULE_H
#define DS_SPECCTRA_RULE_H

// Placeholder for designforms::specctra::Rule class
namespace ds {
namespace specctra {
class Rule {
public:
    class LayerRule {}; // Nested placeholder

    static void write_default_rule(const WriteScopeParameter& p_par, int p_layer_no);
    static void write_item_clearance_class(const std::string& p_name, IndentFileWriter& p_file, const IdentifierType& p_identifier_type);
    static void write_layer_rule(const WriteScopeParameter& p_par, int p_layer_no);
    static void write_scope(const app::freerouting::rules::NetClass* p_net_class, const WriteScopeParameter& p_par);
    static void write_scope(const app::freerouting::rules::Net* p_net, const WriteScopeParameter& p_par);

private:
    static void write_named_clearance_rules(const WriteScopeParameter& p_par, int p_layer);
};
}
}
#endif // DS_SPECCTRA_RULE_H
