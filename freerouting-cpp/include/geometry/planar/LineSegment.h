#ifndef LINE_SEGMENT_H
#define LINE_SEGMENT_H

// Forward declarations
class Line;
class Point;
class Polyline;
class PolylineShape;

class LineSegment {
public:
    LineSegment(Line* p_start_line, Line* p_middle_line, Line* p_end_line);
    LineSegment(const Polyline& p_polyline, int p_no);
    LineSegment(const PolylineShape& p_shape, int p_no);

    Point* start_point() const;
    Point* end_point() const;
    Line* get_line() const;

private:
    Line* start_;
    Line* middle_;
    Line* end_;
    mutable Point* precalculated_start_point_ = nullptr;
    mutable Point* precalculated_end_point_ = nullptr;
};

#endif // LINE_SEGMENT_H
