#ifndef TURTLE_H
#define TURTLE_H

#include "CImg.h"
using namespace cimg_library;

// Class declaration
class Turtle {
public:
    Turtle(CImg<unsigned char>& img);
    void moveTo(int x, int y);
    void drawTo(int x, int y);
    void rotate(int angle);

private:
    CImg<unsigned char>& img;
    int x, y;
    int angle;
};

#endif // TURTLE_H

