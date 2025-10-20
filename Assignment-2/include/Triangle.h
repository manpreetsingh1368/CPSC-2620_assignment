#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Figure.h"
#include "CImg.h"
class Triangle : public Figure {
public:
    Triangle(CImg<unsigned char>& img);  // Equilateral triangle constructor
    Triangle(int a, int b, int angle, CImg<unsigned char>& img);  // Arbitrary triangle constructor
    void draw() override;
    void rotate(int angle) override;

private:
    int a, b, angleBetween;  // Side lengths and angle for arbitrary triangle
};

#endif // TRIANGLE_H
