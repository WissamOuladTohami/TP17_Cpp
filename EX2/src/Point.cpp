#include "Point.h"

Point::Point() : x(0), y(0) {}
Point::Point(double xVal, double yVal) : x(xVal), y(yVal) {}
double Point::getX() const { return x; }
double Point::getY() const { return y; }
