#ifndef DRAWABLE_H
#define DRAWABLE_H

#include "../awt/Color.h"
#include <vector>

// Forward declaration
class GraphicsContext;
class Graphics;

class Drawable {
public:
    virtual ~Drawable() = default;

    static constexpr int MIN_DRAW_PRIORITY = 1;
    static constexpr int MIDDLE_DRAW_PRIORITY = 3;
    static constexpr int MAX_DRAW_PRIORITY = 3;

    virtual void draw(Graphics& p_g, const GraphicsContext& p_graphics_context, const std::vector<Color>& p_color_arr, double p_intensity) = 0;
    virtual void draw(Graphics& p_g, const GraphicsContext& p_graphics_context, const Color& p_color, double p_intensity) = 0;
    virtual int get_draw_priority() const = 0;
    virtual double get_draw_intensity(const GraphicsContext& p_graphics_context) const = 0;
    virtual std::vector<Color> get_draw_colors(const GraphicsContext& p_graphics_context) const = 0;
};

#endif // DRAWABLE_H
