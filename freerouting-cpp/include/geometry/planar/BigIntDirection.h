#ifndef BIG_INT_DIRECTION_H
#define BIG_INT_DIRECTION_H

#include "Direction.h"
#include "../../datastructures/BigInteger.h"

class BigIntDirection : public Direction {
public:
    const BigInteger x;
    const BigInteger y;

    BigIntDirection(const BigInteger& p_x, const BigInteger& p_y);
    explicit BigIntDirection(const IntDirection& p_dir);

    Vector* get_vector() const override;
    bool is_orthogonal() const override;
    bool is_diagonal() const override;
    Direction* turn_45_degree(int p_factor) const override;
    Direction* opposite() const override;

    int compareTo(const Direction& p_other_direction) const override;

protected:
    int compareTo(const IntDirection& p_other) const override;
    int compareTo(const BigIntDirection& p_other) const override;
};

#endif // BIG_INT_DIRECTION_H
