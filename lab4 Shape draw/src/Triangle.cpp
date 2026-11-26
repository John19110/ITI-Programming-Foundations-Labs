#include "Triangle.h"

#include <cmath>
#include <ostream>

namespace {

int displayScale(int size) {
    if (size <= 0 || size >= 12) {
        return 1;
    }
    return (12 + size - 1) / size;
}

}  // namespace

Triangle::Triangle() : base(0), height(0) {}

Triangle::Triangle(int x, int y, int base, int height, Color color)
    : Shape(x, y, color), base(base), height(height) {}

void Triangle::draw(std::ostream& out) const {
    out << "Triangle\n";
    for (int i = 0; i < y; ++i) {
        out << '\n';
    }
    if (height <= 0 || base <= 0) {
        out << '\n';
        return;
    }

    const int scale = displayScale(height);
    const int charBase = base * 2 * scale;
    const int charHeight = height * scale;
    const double half = charBase / 2.0;

    for (int row = 0; row < charHeight; ++row) {
        const double t = (row + 1.0) / charHeight;
        const double halfWidth = half * t;
        int left = static_cast<int>(std::round(half - halfWidth));
        int right = static_cast<int>(std::round(half + halfWidth));
        if (right <= left) {
            right = left + 1;
        }
        blank(out, x + left);
        paint(out, right - left);
        out << '\n';
    }
}
