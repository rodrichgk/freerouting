#ifndef SPECC_TRA_LAYER_H
#define SPECC_TRA_LAYER_H

#include <string>
#include <vector>

// Forward declarations
class WriteScopeParameter;

namespace ds {
namespace specctra {

class Layer {
public:
    const std::string name;
    const int no;
    const bool is_signal;
    const std::vector<std::string> net_names;

    Layer(std::string p_name, int p_no, bool p_is_signal, const std::vector<std::string>& p_net_names);
    Layer(std::string p_name, int p_no, bool p_is_signal);

    static void write_scope(WriteScopeParameter& p_par, int p_layer_no, bool p_write_rule);
    static void write_scope(const WriteScopeParameter& p_par, int p_layer_no, bool p_write_layer_rule);

    static std::shared_ptr<Layer> PCB;
    static std::shared_ptr<Layer> SIGNAL;

};

}
}
#endif // SPECC_TRA_LAYER_H
