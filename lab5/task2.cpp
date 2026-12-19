// Question 2: Write overloaded area() functions for a circle, rectangle and triangle.

#include <iostream>
using namespace std;

double area(double r) {
    return 3.14 * r * r;
}
double area(double l, double w) {
    return l * w;
}
double area(double b, double h, int t) {
    return 0.5 * b * h;
}

int main() {
    cout << "Circle: " << area(5.0) << endl;
    cout << "Rectangle: " << area(4.0, 6.0) << endl;
    cout << "Triangle: " << area(4.0, 6.0, 0) << endl;
    return 0;
}