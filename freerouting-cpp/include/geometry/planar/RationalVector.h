#ifndef RATIONAL_VECTOR_H
#define RATIONAL_VECTOR_H

#include "Vector.h"
#include "../../datastructures/BigInteger.h"

class RationalVector : public Vector {
public:
    const BigInteger x;
    const BigInteger y;
    const BigInteger z;

    RationalVector(const BigInteger& p_x, const BigInteger& p_y, const BigInteger& p_z);
    explicit RationalVector(const IntVector& p_vector);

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

#endif // RATIONAL_VECTOR_H
