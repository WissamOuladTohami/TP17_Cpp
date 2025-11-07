#ifndef POINT3D_H
#define POINT3D_H

class Point3D {
private:
    double x, y, z;

public:
    Point3D();
    Point3D(double xVal, double yVal, double zVal);

    double getX() const;
    double getY() const;
    double getZ() const;
};

#endif 
