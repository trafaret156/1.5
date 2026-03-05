#include "Triangle.h"
#include <iostream>

using namespace std;

Triangle::Triangle(double side1, double side2, double side3) {
    if (IsValid(side1, side2, side3)) {
        a = side1; b = side2; c = side3;
    }
    else {
        a = 3; b = 4; c = 5;
    }
}

bool Triangle::IsValid(double s1, double s2, double s3) const {
    return (s1 + s2 > s3) && (s1 + s3 > s2) && (s2 + s3 > s1);
}

void Triangle::SetSides(double s1, double s2, double s3) {
    if (IsValid(s1, s2, s3)) {
        a = s1; b = s2; c = s3;
    }
}

double Triangle::CalculatePerimeter() const {
    return a + b + c;
}

void Triangle::GetAngles(double& alpha, double& beta, double& gamma) const {
    const double PI = acos(-1.0);
    alpha = acos((b * b + c * c - a * a) / (2 * b * c)) * 180.0 / PI;
    beta = acos((a * a + c * c - b * b) / (2 * a * c)) * 180.0 / PI;
    gamma = 180.0 - alpha - beta;
}

Equilateral::Equilateral(double side) : triangle(side, side, side) {
    area = CalculateArea();
}

void Equilateral::SetSide(double side) {
    triangle.SetSides(side, side, side);
    area = CalculateArea();
}

double Equilateral::CalculateArea() {
    double s = triangle.GetA();
    return (sqrt(3) / 4) * s * s;
}