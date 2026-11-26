#include <iostream>

#include "Circle.h"
#include "Line.h"
#include "Square.h"
#include "Triangle.h"

using namespace std;

int main() {
    Circle circle(2, 1, 4, Color::Red);
    Line line(0, 0, 12, Color::Green);
    Square square(1, 0, 5, Color::Blue);
    Triangle triangle(0, 0, 7, 4, Color::White);

    Shape* shapes[] = {&circle, &line, &square, &triangle};
    for (Shape* shape : shapes) {
        shape->draw(cout);
        cout << '\n';
    }

    system("pause");
    return 0;
}
