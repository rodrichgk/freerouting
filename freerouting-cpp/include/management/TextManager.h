#ifndef TEXT_MANAGER_H
#define TEXT_MANAGER_H

#include <string>
#include <vector>
#include <map>

// Forward declarations
class JComponent;

class TextManager {
public:
    TextManager(const std::string& base_class_name, const std::string& locale);

    std::string get_text(const std::string& key, const std::vector<std::string>& args = {});
    void set_text(JComponent* component, const std::string& key, const std::vector<std::string>& args = {});

    static std::string generate_random_alphanumeric_string(int length);
    static std::string long_to_hexadecimal_string(long long long_value);
    static long long hexadecimal_string_to_long(const std::string& hex_string);

private:
    void load_resource_bundle(const std::string& base_name);

    std::string current_locale_;
    std::string current_base_name_;
    std::map<std::string, std::string> messages_; // Simplified resource bundle
};

#endif // TEXT_MANAGER_H
