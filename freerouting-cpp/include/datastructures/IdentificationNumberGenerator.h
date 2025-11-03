#ifndef IDENTIFICATION_NUMBER_GENERATOR_H
#define IDENTIFICATION_NUMBER_GENERATOR_H

class IdentificationNumberGenerator {
public:
    virtual ~IdentificationNumberGenerator() = default;
    virtual int new_no() = 0;
    virtual int max_generated_no() const = 0;
};

#endif // IDENTIFICATION_NUMBER_GENERATOR_H
