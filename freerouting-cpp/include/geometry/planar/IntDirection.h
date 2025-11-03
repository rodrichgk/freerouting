#ifndef INT_DIRECTION_H
#define INT_DIRECTION_H

#include "Direction.h"

class IntDirection : public Direction {
public:
    const int x;
    const int y;

    IntDirection(int p_x, int p_y);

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

#endif // INT_DIRECTION_H
