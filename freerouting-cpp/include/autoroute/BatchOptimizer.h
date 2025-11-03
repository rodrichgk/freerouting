#ifndef BATCH_OPTIMIZER_H
#define BATCH_OPTIMIZER_H

#include "NamedAlgorithm.h"
#include "ItemRouteResult.h"

// Forward declarations
class RoutingJob;
class Item;
class FloatPoint;

class BatchOptimizer : public NamedAlgorithm {
public:
    explicit BatchOptimizer(RoutingJob* p_job);

    void run_batch_loop();
    FloatPoint* get_current_position();

protected:
    std::string get_id() override;
    std::string get_name() override;
    std::string get_version() override;
    std::string get_description() override;
    NamedAlgorithmType get_type() override;

    ItemRouteResult opt_route_item(Item* p_item, bool p_with_preferred_directions, bool disable_snapshots);

private:
    class ReadSortedRouteItems {
    public:
        ReadSortedRouteItems(RoutingBoard* p_board);
        Item* next();
        FloatPoint* get_current_position();

    private:
        RoutingBoard* board_;
        FloatPoint* min_item_coor_;
        int min_item_layer_;
    };

    float opt_route_pass(int p_pass_no, bool p_with_preferred_directions);

    ReadSortedRouteItems* sorted_route_items = nullptr;
    bool use_increased_ripup_costs = false;
    double min_cumulative_trace_length = 0.0;
    RoutingJob* job;
};

#endif // BATCH_OPTIMIZER_H
