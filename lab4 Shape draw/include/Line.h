#ifndef LINE_H
#define LINE_H

#include "Shape.h"

#include <iosfwd>

class Line : public Shape {
private:
    int length;

public:
    Line();
    Line(int x, int y, int length, Color color = Color::White);
    void draw(std::ostream& out) const override;
};

#endif
