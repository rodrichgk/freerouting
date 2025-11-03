#ifndef LINE_H
#define LINE_H

#include "Point.h"

class Line {
public:
    Point* a;
    Point* b;
    Direction* dir = nullptr;

    Line(Point* p_a, Point* p_b);
    Line(int p_a_x, int p_a_y, int p_b_x, int p_b_y);
    Line(Point* p_a, Direction* p_dir);
    ~Line();

    static Line* get_instance(Point* p_a, Direction* p_dir);

    Direction* direction();
    Side side_of(Point* p_point);
    Point* intersection(const Line& p_other);
    // Other methods will be added as needed
};

#endif // LINE_H
