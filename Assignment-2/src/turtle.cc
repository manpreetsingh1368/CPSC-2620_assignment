#include "Turtle.h"
#include "CImg.h"

Turtle::Turtle(CImg<unsigned char>& img) : img(img), x(0), y(0), angle(0) {}

void Turtle::moveTo(int newX, int newY) {
    x = newX;
    y = newY;
}

void Turtle::drawTo(int newX, int newY) {
    // Draw a line from current position to (newX, newY)
    img.draw_line(x, y, newX, newY, "white");
    moveTo(newX, newY);
}

void Turtle::rotate(int angleDelta) {
    angle = (angle + angleDelta) % 360;
}
