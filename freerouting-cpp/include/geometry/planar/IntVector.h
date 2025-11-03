#ifndef INT_VECTOR_H
#define INT_VECTOR_H

#include "Vector.h"

class IntVector : public Vector {
public:
    const int x;
    const int y;

    IntVector(int p_x, int p_y);

    bool is_zero() const override;
    Vector* negate() const override;
    Vector* add(const Vector& p_other) const override;
    Side side_of(const Vector& p_other) const override;
    bool is_orthogonal() const override;
    bool is_diagonal() const override;
    Signum projection(const Vector& p_other) const override;
    double scalar_product(const Vector& p_other) const override;
    FloatPoint to_float() const override;
    Vector* turn_90_degree(int p_factor) const override;
    Vector* mirror_at_x_axis() const override;
    Vector* mirror_at_y_axis() const override;
    Vector* change_length_approx(double p_length) const override;
    Direction* to_normalized_direction() const override;

protected:
    Vector* add(const IntVector& p_other) const override;
    Vector* add(const RationalVector& p_other) const override;
    Point* add_to(const IntPoint& p_point) const override;
    Point* add_to(const RationalPoint& p_point) const override;
    Side side_of(const IntVector& p_other) const override;
    Side side_of(const RationalVector& p_other) const override;
    Signum projection(const IntVector& p_other) const override;
    Signum projection(const RationalVector& p_other) const override;
    double scalar_product(const IntVector& p_other) const override;
    double scalar_product(const RationalVector& p_other) const override;
};

#endif // INT_VECTOR_H
