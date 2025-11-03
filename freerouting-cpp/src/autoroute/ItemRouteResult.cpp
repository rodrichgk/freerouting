#include "autoroute/ItemRouteResult.h"

ItemRouteResult::ItemRouteResult(int p_item_id)
    : ItemRouteResult(p_item_id, 0, 0, 0, 0, 1, 1) {
    improved_ = false;
}

ItemRouteResult::ItemRouteResult(int p_item_id, int p_via_count_before, int p_via_count_after, double p_trace_length_before, double p_trace_length_after, int p_incomplete_count_before, int p_incomplete_count_after)
    : item_id_(p_item_id),
      via_count_before_(p_via_count_before),
      via_count_after_(p_via_count_after),
      trace_length_before_(p_trace_length_before),
      trace_length_after_(p_trace_length_after),
      incomplete_count_before_(p_incomplete_count_before),
      incomplete_count_after_(p_incomplete_count_after),
      improvement_percentage_((p_via_count_before != 0 && p_trace_length_before != 0) ? 1.0f - ((((float)p_via_count_after / p_via_count_before) + (p_trace_length_after / p_trace_length_before)) / 2.0f) : 0.0f) {

    if (incomplete_count_after_ < incomplete_count_before_) {
        improved_ = true;
    } else if (incomplete_count_after_ > incomplete_count_before_) {
        improved_ = false;
    } else { // incomplete_count_after == incomplete_count_before
        if (via_count_after_ < via_count_before_) {
            improved_ = true;
        } else if (via_count_after_ > via_count_before_) {
            improved_ = false;
        } else { // via_count_after == via_count_before
            if (trace_length_after_ < trace_length_before_) {
                improved_ = true;
            } else {
                improved_ = false;
            }
        }
    }
}

bool ItemRouteResult::operator<(const ItemRouteResult& other) const {
    if (incomplete_count_after_ < other.incomplete_count_after_) return true;
    if (incomplete_count_after_ > other.incomplete_count_after_) return false;

    if (via_count_after_ < other.via_count_after_) return true;
    if (via_count_after_ > other.via_count_after_) return false;

    return trace_length_after_ < other.trace_length_after_;
}

bool ItemRouteResult::improved_over(const ItemRouteResult& r) const {
    return *this < r;
}

int ItemRouteResult::item_id() const { return item_id_; }
bool ItemRouteResult::improved() const { return improved_; }
float ItemRouteResult::improvement_percentage() const { return improvement_percentage_; }
int ItemRouteResult::via_count() const { return via_count_after_; }
double ItemRouteResult::trace_length() const { return trace_length_after_; }
int ItemRouteResult::incomplete_count() const { return incomplete_count_after_; }
int ItemRouteResult::via_count_reduced() const { return via_count_before_ - via_count_after_; }
double ItemRouteResult::length_reduced() const { return trace_length_before_ - trace_length_after_; }
void ItemRouteResult::update_improved(bool p_improved) { improved_ = p_improved; }
int ItemRouteResult::incomplete_count_before() const { return incomplete_count_before_; }
