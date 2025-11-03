#include "geometry/planar/LineSegment.h"
#include "geometry/planar/Line.h"
#include "geometry/planar/Polyline.h"
#include "geometry/planar/PolylineShape.h"

LineSegment::LineSegment(Line* p_start_line, Line* p_middle_line, Line* p_end_line)
    : start_(p_start_line), middle_(p_middle_line), end_(p_end_line) {}

LineSegment::LineSegment(const Polyline& p_polyline, int p_no) {
    // Dummy implementation
}

LineSegment::LineSegment(const PolylineShape& p_shape, int p_no) {
    // Dummy implementation
}

Point* LineSegment::start_point() const {
    if (precalculated_start_point_ == nullptr) {
        precalculated_start_point_ = middle_->intersection(*start_);
    }
    return precalculated_start_point_;
}

Point* LineSegment::end_point() const {
    if (precalculated_end_point_ == nullptr) {
        precalculated_end_point_ = middle_->intersection(*end_);
    }
    return precalculated_end_point_;
}

Line* LineSegment::get_line() const {
    return middle_;
}
