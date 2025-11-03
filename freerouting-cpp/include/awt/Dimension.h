#ifndef DIMENSION_H
#define DIMENSION_H

// Placeholder for java.awt.Dimension
struct Dimension {
    int width = 0;
    int height = 0;
    Dimension() = default;
    Dimension(int w, int h) : width(w), height(h) {}
    int getWidth() const { return width; }
    int getHeight() const { return height; }
};

#endif // DIMENSION_H
