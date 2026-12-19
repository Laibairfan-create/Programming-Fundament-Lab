//Name : Laiba Irfan
// Registration No :2026-uam-5616
//Read the length and width of a field in metres and print its area in square metres and in kanals (1 kanal = 505.857 m²).
#include <iostream>
using namespace std;

int main() {
    double length, width;
    cout << "Enter length in metres: ";
    cin >> length;
    cout << "Enter width in metres: ";
    cin >> width;

    double area = length * width;
    double kanal = area / 505.857;

    cout << "Area in square metres: " << area << endl;
    cout << "Area in kanals: " << kanal << endl;

    return 0;
}