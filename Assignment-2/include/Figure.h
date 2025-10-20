#ifndef FIGURE_H
#define FIGURE_H
#include "CImg.h"
#include "Turtle.h"

class Figure {
public:
    Figure(CImg<unsigned char>& img);
    virtual void draw() = 0; // Pure virtual function
    virtual void rotate(int angle);
    void move(int dx, int dy);

protected:
    Turtle turtle;
    int x, y;  // Position of the figure's origin
};

#endif // FIGURE_H
