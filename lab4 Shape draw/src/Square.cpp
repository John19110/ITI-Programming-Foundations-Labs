#include "Square.h"

#include <ostream>

Square::Square() : side(0) {}

Square::Square(int x, int y, int side, Color color)
    : Shape(x, y, color), side(side) {}

void Square::draw(std::ostream& out) const {
    out << "Square\n";
    for (int i = 0; i < y; ++i) {
        out << '\n';
    }

    for (int row = 0; row < side; ++row) {
        blank(out, x);
        paint(out, side * 2);
        out << '\n';
    }
}
