#include "rules/ViaInfo.h"

ViaInfo::ViaInfo(std::string p_name, Padstack* p_padstack, int p_clearance_class, bool p_attach_smd_allowed, BoardRules* p_board_rules)
    : name_(std::move(p_name)), padstack_(p_padstack), clearance_class_(p_clearance_class), attach_smd_allowed_(p_attach_smd_allowed), board_rules_(p_board_rules) {}

std::string ViaInfo::get_name() const { return name_; }
void ViaInfo::set_name(std::string p_name) { name_ = std::move(p_name); }
Padstack* ViaInfo::get_padstack() const { return padstack_; }
void ViaInfo::set_padstack(Padstack* p_padstack) { padstack_ = p_padstack; }
int ViaInfo::get_clearance_class() const { return clearance_class_; }
void ViaInfo::set_clearance_class(int p_clearance_class) { clearance_class_ = p_clearance_class; }
bool ViaInfo::attach_smd_allowed() const { return attach_smd_allowed_; }
void ViaInfo::set_attach_smd_allowed(bool p_attach_smd_allowed) { attach_smd_allowed_ = p_attach_smd_allowed; }
