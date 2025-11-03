#ifndef VIA_INFO_H
#define VIA_INFO_H

#include <string>

// Forward declarations
class Padstack;
class BoardRules;

class ViaInfo {
public:
    ViaInfo(std::string p_name, Padstack* p_padstack, int p_clearance_class, bool p_attach_smd_allowed, BoardRules* p_board_rules);

    std::string get_name() const;
    void set_name(std::string p_name);
    Padstack* get_padstack() const;
    void set_padstack(Padstack* p_padstack);
    int get_clearance_class() const;
    void set_clearance_class(int p_clearance_class);
    bool attach_smd_allowed() const;
    void set_attach_smd_allowed(bool p_attach_smd_allowed);

private:
    std::string name_;
    Padstack* padstack_;
    int clearance_class_;
    bool attach_smd_allowed_;
    BoardRules* board_rules_;
};

#endif // VIA_INFO_H
