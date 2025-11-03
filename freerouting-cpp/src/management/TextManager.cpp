#include "management/TextManager.h"
#include "gui/JComponent.h"
#include <random>
#include <sstream>
#include <iomanip>

TextManager::TextManager(const std::string& base_class_name, const std::string& locale)
    : current_locale_(locale), current_base_name_(base_class_name) {
    load_resource_bundle(base_class_name);
}

void TextManager::load_resource_bundle(const std::string& base_name) {
    // Dummy implementation. A real implementation would load from resource files.
    messages_["net"] = "Net";
    messages_["class"] = "Class";
}

std::string TextManager::get_text(const std::string& key, const std::vector<std::string>& args) {
    auto it = messages_.find(key);
    if (it == messages_.end()) {
        return key;
    }
    std::string text = it->second;
    // This is a simplified placeholder for Java's MessageFormat.
    for (size_t i = 0; i < args.size(); ++i) {
        std::string placeholder = "{" + std::to_string(i) + "}";
        size_t pos = text.find(placeholder);
        if (pos != std::string::npos) {
            text.replace(pos, placeholder.length(), args[i]);
        }
    }
    return text;
}

void TextManager::set_text(JComponent* component, const std::string& key, const std::vector<std::string>& args) {
    // Dummy implementation as JComponent and its subclasses are placeholders.
}

std::string TextManager::generate_random_alphanumeric_string(int length) {
    const std::string chars = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
    std::random_device rd;
    std::mt19937 generator(rd());
    std::uniform_int_distribution<> distribution(0, chars.length() - 1);
    std::string random_string;
    for (int i = 0; i < length; ++i) {
        random_string += chars[distribution(generator)];
    }
    return random_string;
}

std::string TextManager::long_to_hexadecimal_string(long long long_value) {
    std::stringstream ss;
    ss << "0x" << std::hex << std::setw(16) << std::setfill('0') << long_value;
    return ss.str();
}

long long TextManager::hexadecimal_string_to_long(const std::string& hex_string) {
    if (hex_string.rfind("0x", 0) == 0 || hex_string.rfind("0X", 0) == 0) {
        return std::stoll(hex_string.substr(2), nullptr, 16);
    }
    return std::stoll(hex_string, nullptr, 10);
}
