#include "Figure.h"
#include "CImg.h"

Figure::Figure(CImg<unsigned char>& img) : turtle(img), x(0), y(0) {}

void Figure::rotate(int angle) {
   
}

void Figure::move(int dx, int dy) {
    x += dx;
    y += dy;
    turtle.moveTo(x, y); // Move the turtle to the new origin
}
