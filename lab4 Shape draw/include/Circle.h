#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"

#include <iosfwd>

class Circle : public Shape {
private:
    int radius;

public:
    Circle();
    Circle(int x, int y, int radius, Color color = Color::White);
    void draw(std::ostream& out) const override;
};

#endif
