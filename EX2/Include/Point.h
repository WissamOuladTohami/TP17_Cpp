#ifndef POINT_H
#define POINT_H

class Point {
private:
    double x, y;
public:
    Point();
    Point(double xVal, double yVal);
    double getX() const;
    double getY() const;
};

#endif
