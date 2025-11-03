#ifndef NET_INCOMPLETES_H
#define NET_INCOMPLETES_H

#include "RatsNest.h"
#include <vector>

// Forward declarations
class Net;
class BasicBoard;

class NetIncompletes {
public:
    NetIncompletes(int p_net_no, const std::vector<Item*>& p_net_items, BasicBoard* p_board);

    int count() const;
    double get_length_violation() const;
    void draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context, bool p_length_violations_only);

private:
    bool calc_length_violation();

    std::vector<RatsNest::AirLine> incompletes_;
    Net* net_;
    double draw_marker_radius_;
    double length_violation_ = 0;
};

#endif // NET_INCOMPLETES_H
