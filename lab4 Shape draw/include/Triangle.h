#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Shape.h"

#include <iosfwd>

class Triangle : public Shape {
private:
    int base;
    int height;

public:
    Triangle();
    Triangle(int x, int y, int base, int height, Color color = Color::White);
    void draw(std::ostream& out) const override;
};

#endif
