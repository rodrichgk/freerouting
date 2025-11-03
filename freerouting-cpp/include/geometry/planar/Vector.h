#ifndef VECTOR_H
#define VECTOR_H

#include "Side.h"
#include "../../datastructures/Signum.h"

// Forward declarations
class IntVector;
class RationalVector;
class IntPoint;
class RationalPoint;
class Point;
class FloatPoint;
class Direction;

class Vector {
public:
    virtual ~Vector() = default;

    static Vector* get_instance(int p_x, int p_y);
    // BigInteger version will be handled later

    virtual bool is_zero() const = 0;
    virtual Vector* negate() const = 0;
    virtual Vector* add(const Vector& p_other) const = 0;
    virtual Side side_of(const Vector& p_other) const = 0;
    virtual bool is_orthogonal() const = 0;
    virtual bool is_diagonal() const = 0;
    virtual Signum projection(const Vector& p_other) const = 0;
    virtual double scalar_product(const Vector& p_other) const = 0;
    virtual FloatPoint to_float() const = 0;
    virtual Vector* turn_90_degree(int p_factor) const = 0;
    virtual Vector* mirror_at_x_axis() const = 0;
    virtual Vector* mirror_at_y_axis() const = 0;
    virtual Vector* change_length_approx(double p_length) const = 0;
    virtual Direction* to_normalized_direction() const = 0;

    // Concrete methods
    bool is_multiple_of_45_degree() const;
    double length_approx() const;
    double cos_angle(const Vector& p_other) const;
    double angle_approx(const Vector& p_other) const;
    double angle_approx() const;

protected:
    // Double dispatch helpers
    virtual Vector* add(const IntVector& p_other) const = 0;
    virtual Vector* add(const RationalVector& p_other) const = 0;
    virtual Point* add_to(const IntPoint& p_point) const = 0;
    virtual Point* add_to(const RationalPoint& p_point) const = 0;
    virtual Side side_of(const IntVector& p_other) const = 0;
    virtual Side side_of(const RationalVector& p_other) const = 0;
    virtual Signum projection(const IntVector& p_other) const = 0;
    virtual Signum projection(const RationalVector& p_other) const = 0;
    virtual double scalar_product(const IntVector& p_other) const = 0;
    virtual double scalar_product(const RationalVector& p_other) const = 0;
};


#endif // VECTOR_H
