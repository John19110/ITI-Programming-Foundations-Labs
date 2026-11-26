#include "Circle.h"

#include <ostream>

namespace {

int displayScale(int size) {
    if (size <= 0 || size >= 12) {
        return 1;
    }
    return (12 + size - 1) / size;
}

}  // namespace

Circle::Circle() : radius(0) {}

Circle::Circle(int x, int y, int radius, Color color)
    : Shape(x, y, color), radius(radius) {}

void Circle::draw(std::ostream& out) const {
    out << "Circle\n";
    for (int i = 0; i < y; ++i) {
        out << '\n';
    }
    if (radius <= 0) {
        out << '\n';
        return;
    }

    const double r = radius * displayScale(radius);
    const int height = static_cast<int>(r * 2);
    const int width = static_cast<int>(r * 4);

    for (int row = 0; row < height; ++row) {
        const double cy = (row + 0.5) - (height / 2.0);
        int left = -1;
        int right = -1;
        for (int col = 0; col < width; ++col) {
            const double cx = ((col + 0.5) - (width / 2.0)) / 2.0;
            if (cx * cx + cy * cy <= r * r) {
                if (left < 0) {
                    left = col;
                }
                right = col;
            }
        }
        if (left < 0) {
            continue;
        }
        blank(out, x + left);
        paint(out, right - left + 1);
        out << '\n';
    }
}
