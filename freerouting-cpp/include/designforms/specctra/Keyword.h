#ifndef KEYWORD_H
#define KEYWORD_H

#include <string>

class Keyword {
public:
    explicit Keyword(std::string p_name);
    virtual ~Keyword() = default;

    std::string get_name() const;

private:
    std::string name_;
};

#endif // KEYWORD_H
