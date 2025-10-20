#include "Triangle.h"
#include "CImg.h"

Triangle::Triangle(CImg<unsigned char>& img) : Figure(img), a(100), b(100), angleBetween(60) {}

Triangle::Triangle(int a, int b, int angle, CImg<unsigned char>& img) : Figure(img), a(a), b(b), angleBetween(angle) {}

void Triangle::draw() {
    // Draw triangle based on the vertices calculated using a and b
}

void Triangle::rotate(int angle) {
    // Rotate the triangle's vertices
    // Apply rotation matrix to each vertex
}
