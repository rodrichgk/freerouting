#include "designforms/specctra/Keyword.h"

Keyword::Keyword(std::string p_name) : name_(std::move(p_name)) {}

std::string Keyword::get_name() const {
    return name_;
}
