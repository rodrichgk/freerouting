#ifndef BIG_INTEGER_H
#define BIG_INTEGER_H

#include <string>

// Placeholder for BigInteger class
class BigInteger {
public:
    BigInteger(long val) {}
    BigInteger() {}
    // Add other necessary methods as placeholders
    int signum() const { return 0; }
    BigInteger negate() const { return BigInteger(); }
    static BigInteger valueOf(long val) { return BigInteger(val); }
    static const BigInteger ONE;
};

#endif // BIG_INTEGER_H
