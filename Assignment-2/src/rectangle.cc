#include "Rectangle.h"
#include "CImg.h"

Rectangle::Rectangle(CImg<unsigned char>& img) : Figure(img), a(100), b(100) {}

Rectangle::Rectangle(int a, int b, CImg<unsigned char>& img) : Figure(img), a(a), b(b) {}

void Rectangle::draw() {
   
}

void Rectangle::rotate(int angle) {
    
}
