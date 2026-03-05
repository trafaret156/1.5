#pragma once
#include <cmath>

class Triangle {
protected:
    double a, b, c;

public:
    Triangle(double side1 = 3, double side2 = 4, double side3 = 5);
    void SetSides(double s1, double s2, double s3);
    double GetA() const { return a; }
    double GetB() const { return b; }
    double GetC() const { return c; }
    double CalculatePerimeter() const;
    void GetAngles(double& alpha, double& beta, double& gamma) const;
    bool IsValid(double s1, double s2, double s3) const;
};

class Equilateral {
private:
    Triangle triangle;
    double area;

public:
    Equilateral(double side = 1);

    void SetSide(double side);
    double CalculateArea();
    Triangle GetTriangle() const { return triangle; }
    double GetArea() const { return area; }
};