#ifndef BIG_INT_AUX_H
#define BIG_INT_AUX_H

#include "BigInteger.h"
#include <vector>

class BigIntAux {
public:
    static BigInteger determinant(const BigInteger& p_x_1, const BigInteger& p_y_1, const BigInteger& p_x_2, const BigInteger& p_y_2);
    static std::vector<BigInteger> add_rational_coordinates(const std::vector<BigInteger>& p_first, const std::vector<BigInteger>& p_second);
    static int binary_gcd(int a, int b);
};

#endif // BIG_INT_AUX_H
