#ifndef RATIONAL_POINT_H
#define RATIONAL_POINT_H

#include "Point.h"
#include "../../datastructures/BigInteger.h"

class RationalPoint : public Point {
public:
    const BigInteger x;
    const BigInteger y;
    const BigInteger z;

    RationalPoint(const BigInteger& p_x, const BigInteger& p_y, const BigInteger& p_z);
    explicit RationalPoint(const IntPoint& p_point);

    // Point interface implementation
    Point* translate_by(const Vector& p_vector) const override;
    Vector* difference_by(const Point& p_other) const override;
    FloatPoint to_float() const override;
    bool is_infinite() const override;
    IntBox surrounding_box() const override;
    IntOctagon surrounding_octagon() const override;
    bool is_contained_in(const IntBox& p_box) const override;
    Side side_of(const Line& p_line) const override;
    Point* perpendicular_projection(const Line& p_line) const override;
    int compare_x(const Point& p_other) const override;
    int compare_y(const Point& p_other) const override;

protected:
    Point* translate_by(const IntVector& p_vector) const override;
    Point* translate_by(const RationalVector& p_vector) const override;
    Vector* difference_by(const IntPoint& p_other) const override;
    Vector* difference_by(const RationalPoint& p_other) const override;
    int compare_x(const IntPoint& p_other) const override;
    int compare_x(const RationalPoint& p_other) const override;
    int compare_y(const IntPoint& p_other) const override;
    int compare_y(const RationalPoint& p_other) const override;
};

#endif // RATIONAL_POINT_H
