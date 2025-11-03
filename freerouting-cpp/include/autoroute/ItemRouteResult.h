#ifndef ITEM_ROUTE_RESULT_H
#define ITEM_ROUTE_RESULT_H

class ItemRouteResult {
public:
    ItemRouteResult(int p_item_id);
    ItemRouteResult(int p_item_id, int p_via_count_before, int p_via_count_after, double p_trace_length_before, double p_trace_length_after, int p_incomplete_count_before, int p_incomplete_count_after);

    bool operator<(const ItemRouteResult& other) const;
    bool improved_over(const ItemRouteResult& r) const;

    int item_id() const;
    bool improved() const;
    float improvement_percentage() const;
    int via_count() const;
    double trace_length() const;
    int incomplete_count() const;
    int via_count_reduced() const;
    double length_reduced() const;
    void update_improved(bool p_improved);
    int incomplete_count_before() const;

private:
    const int item_id_;
    const float improvement_percentage_;
    const int via_count_before_;
    const int via_count_after_;
    const double trace_length_before_;
    const double trace_length_after_;
    const int incomplete_count_before_;
    const int incomplete_count_after_;
    bool improved_;
};

#endif // ITEM_ROUTE_RESULT_H
