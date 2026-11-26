#ifndef SHAPE_H
#define SHAPE_H

#include "Color.h"

#include <iosfwd>

class Shape {
protected:
    int x;
    int y;
    Color color;

    void paint(std::ostream& out, int count) const;
    void blank(std::ostream& out, int count) const;

public:
    Shape();
    Shape(int x, int y, Color color = Color::White);
    virtual ~Shape() = default;
    virtual void draw(std::ostream& out) const = 0;
};

#endif
