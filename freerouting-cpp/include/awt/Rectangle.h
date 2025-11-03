#ifndef RECTANGLE_H
#define RECTANGLE_H

// Placeholder for java.awt.Rectangle
struct Rectangle {
    int x = 0;
    int y = 0;
    int width = 0;
    int height = 0;
    Rectangle() = default;
    Rectangle(int p_x, int p_y, int p_w, int p_h) : x(p_x), y(p_y), width(p_w), height(p_h) {}
};

#endif // RECTANGLE_H
