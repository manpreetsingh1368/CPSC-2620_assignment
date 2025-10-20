# CPSC 2620, Assignment 2

 ## Summary
 This assignment uses inheritance  to create a hierarchy of geometric forms. 
  A Turtle object that draws on a `CImg<unsigned char>` canvas can be used to create each figure.


 ## Courses
 Turtle Manages drawing and movement functions.
 Figure All forms have an abstract base class.
 The derived class **Triangle** has two constructors for arbitrary and equilateral triangles.
  Rectangle Derived class with square and rectangle constructors.

 ## Design Choices
  The Figure class implements the `rotate(int angle)` method.
 The vertex points of each figure are stored in relation to the origin.  2D transformation formulas are used in rotation.
 In `Figure`, movement (`move(dx, dy)`) is managed by moving the origin.
 By executing transformations generically and storing shape structure as relative vectors, code reuse is maximized.