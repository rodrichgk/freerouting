#ifndef DIRECTION_H
#define DIRECTION_H

#include "Side.h"
#include "../../datastructures/Signum.h"

// Forward declarations
class Vector;
class IntDirection;
class BigIntDirection;
class Point;

class Direction {
public:
    virtual ~Direction() = default;

    static Direction* get_instance(Vector* p_vector);
    static Direction* get_instance(Point* p_from, Point* p_to);
    static Direction* get_instance_approx(double p_angle);

    virtual Vector* get_vector() const = 0;
    virtual bool is_orthogonal() const = 0;
    virtual bool is_diagonal() const = 0;
    virtual Direction* turn_45_degree(int p_factor) const = 0;
    virtual Direction* opposite() const = 0;

    bool is_multiple_of_45_degree() const;
    bool equals(const Direction& p_other) const;
    Side side_of(const Direction& p_other) const;
    Signum projection(const Direction& p_other) const;
    Direction* middle_approx(const Direction& p_other) const;
    double angle_approx() const;

    virtual int compareTo(const Direction& p_other_direction) const = 0;

protected:
    virtual int compareTo(const IntDirection& p_other) const = 0;
    virtual int compareTo(const BigIntDirection& p_other) const = 0;

public:
    static IntDirection* const NULL_DIR;
    static IntDirection* const RIGHT;
    static IntDirection* const RIGHT45;
    static IntDirection* const UP;
    static IntDirection* const UP45;
    static IntDirection* const LEFT;
    static IntDirection* const LEFT45;
    static IntDirection* const DOWN;
    static IntDirection* const DOWN45;
};

#endif // DIRECTION_H
