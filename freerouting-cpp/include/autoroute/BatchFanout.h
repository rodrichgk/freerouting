#ifndef BATCH_FANOUT_H
#define BATCH_FANOUT_H

#include "NamedAlgorithm.h"
#include <set>

// Forward declarations
class RoutingJob;
class Component;

class BatchFanout : public NamedAlgorithm {
public:
    explicit BatchFanout(RoutingJob* p_job);

    void run_batch_loop();

protected:
    std::string get_id() override;
    std::string get_name() override;
    std::string get_version() override;
    std::string get_description() override;
    NamedAlgorithmType get_type() override;

private:
    struct Pin;
    struct Component {
        app::freerouting::board::Component* board_component;
        int smd_pin_count;
        std::set<Pin> smd_pins;
        FloatPoint gravity_center_of_smd_pins;

        Component(app::freerouting::board::Component* p_board_component, const std::vector<app::freerouting::board::Pin*>& p_board_smd_pin_list);

        bool operator<(const Component& p_other) const;
    };

    struct Pin {
        app::freerouting::board::Pin* board_pin;
        double distance_to_component_center;

        Pin(app::freerouting::board::Pin* p_board_pin, const FloatPoint& p_gravity_center);

        bool operator<(const Pin& p_other) const;
    };

    int fanout_pass(int p_pass_no);

    RoutingJob* job;
    std::set<Component> sorted_components;
};

#endif // BATCH_FANOUT_H
