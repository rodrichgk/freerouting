#ifndef RATS_NEST_H
#define RATS_NEST_H

#include "NetIncompletes.h"
#include "../rules/Net.h"
#include "../board/Item.h"
#include "../geometry/planar/FloatPoint.h"
#include <vector>

// Forward declarations
class BasicBoard;
class Graphics;
class GraphicsContext;

class RatsNest {
public:
    class AirLine;

    explicit RatsNest(BasicBoard* p_board);

    int incomplete_count() const;
    void draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context);

    class AirLine {
    public:
        Net* const net;
        Item* const from_item;
        const FloatPoint from_corner;
        Item* const to_item;
        const FloatPoint to_corner;

        AirLine(Net* p_net, Item* p_from_item, const FloatPoint& p_from_corner, Item* p_to_item, const FloatPoint& p_to_corner);
    };

private:
    std::vector<NetIncompletes> net_incompletes_;
    std::vector<bool> is_filtered_;
    bool hidden_ = false;
};

#endif // RATS_NEST_H
