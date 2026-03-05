#include <iostream>
#include <iomanip>
#include "Triangle.h"

using namespace std;

int main() {
    Triangle tri(3, 4, 5);
    Equilateral eq(6);
    int choice;

    do {
        cout << endl << "--- TRIANGLE MENU ---" << endl;
        cout << "1. Change Triangle sides" << endl;
        cout << "2. Calculate Triangle angles & perimeter" << endl;
        cout << "3. Work with Equilateral container (Area)" << endl;
        cout << "0. Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double s1, s2, s3;
            cout << "Enter 3 sides: ";
            cin >> s1 >> s2 >> s3;
            tri.SetSides(s1, s2, s3);
            cout << "Sides updated if valid." << endl;
            break;
        }
        case 2: {
            double a1, a2, a3;
            tri.GetAngles(a1, a2, a3);
            cout << "Perimeter: " << tri.CalculatePerimeter() << endl;
            cout << "Angles: " << fixed << setprecision(2)
                << a1 << ", " << a2 << ", " << a3 << endl;
            break;
        }
        case 3: {
            double s;
            cout << "Enter side for equilateral triangle: ";
            cin >> s;
            eq.SetSide(s);
            cout << "Equilateral side: " << eq.GetTriangle().GetA() << endl;
            cout << "Calculated Area: " << eq.GetArea() << endl;
            break;
        }
        }
    } while (choice != 0);

    return 0;
}