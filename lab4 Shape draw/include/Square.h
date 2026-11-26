#ifndef SQUARE_H
#define SQUARE_H

#include "Shape.h"

#include <iosfwd>

class Square : public Shape {
private:
    int side;

public:
    Square();
    Square(int x, int y, int side, Color color = Color::White);
    void draw(std::ostream& out) const override;
};

#endif
