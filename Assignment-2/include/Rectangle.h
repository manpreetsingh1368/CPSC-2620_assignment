#ifndef RECTANGLE_H
#define RECTANGLE_H
#include "CImg.h"
#include "Figure.h"

class Rectangle : public Figure {
public:
    Rectangle(CImg<unsigned char>& img);  // Square constructor
    Rectangle(int a, int b, CImg<unsigned char>& img);  // Rectangle constructor
    void draw() override;
    void rotate(int angle) override;

private:
    int a, b;  // Rectangle dimensions
};

#endif // RECTANGLE_H
