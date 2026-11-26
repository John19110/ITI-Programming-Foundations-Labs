#include "Shape.h"

#include <ostream>
#include <windows.h>

namespace {

WORD colorAttribute(Color color) {
    switch (color) {
    case Color::Red:
        return BACKGROUND_RED | BACKGROUND_INTENSITY;
    case Color::Green:
        return BACKGROUND_GREEN | BACKGROUND_INTENSITY;
    case Color::Blue:
        return BACKGROUND_BLUE | BACKGROUND_INTENSITY;
    case Color::White:
        return BACKGROUND_RED | BACKGROUND_GREEN | BACKGROUND_BLUE | BACKGROUND_INTENSITY;
    case Color::Black:
        return 0;
    }
    return BACKGROUND_RED | BACKGROUND_GREEN | BACKGROUND_BLUE;
}

WORD currentAttribute() {
    CONSOLE_SCREEN_BUFFER_INFO info{};
    HANDLE handle = GetStdHandle(STD_OUTPUT_HANDLE);
    if (GetConsoleScreenBufferInfo(handle, &info)) {
        return info.wAttributes;
    }
    return FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE;
}

}  // namespace

Shape::Shape() : x(0), y(0), color(Color::White) {}

Shape::Shape(int x, int y, Color color) : x(x), y(y), color(color) {}

void Shape::paint(std::ostream& out, int count) const {
    if (count <= 0) {
        return;
    }

    out.flush();
    HANDLE handle = GetStdHandle(STD_OUTPUT_HANDLE);
    WORD original = currentAttribute();
    SetConsoleTextAttribute(handle, colorAttribute(color));
    for (int i = 0; i < count; ++i) {
        out << ' ';
    }
    out.flush();
    SetConsoleTextAttribute(handle, original);
}

void Shape::blank(std::ostream& out, int count) const {
    for (int i = 0; i < count; ++i) {
        out << ' ';
    }
}
