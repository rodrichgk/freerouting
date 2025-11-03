#ifndef CLEARANCE_VIOLATIONS_H
#define CLEARANCE_VIOLATIONS_H

#include <vector>

// Forward declarations
class ClearanceViolation;
class Item;
class Graphics;
class GraphicsContext;

class ClearanceViolations {
public:
    explicit ClearanceViolations(const std::vector<Item*>& p_item_list);

    void draw(Graphics& p_graphics, const GraphicsContext& p_graphics_context);

private:
    std::vector<ClearanceViolation*> list_;
};

#endif // CLEARANCE_VIOLATIONS_H
