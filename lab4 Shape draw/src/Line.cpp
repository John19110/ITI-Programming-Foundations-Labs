#include "Line.h"

#include <ostream>

Line::Line() : length(0) {}

Line::Line(int x, int y, int length, Color color)
    : Shape(x, y, color), length(length) {}

void Line::draw(std::ostream& out) const {
    out << "Line\n";
    for (int i = 0; i < y; ++i) {
        out << '\n';
    }
    blank(out, x);
    paint(out, length * 2);
    out << '\n';
}
