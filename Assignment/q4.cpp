// Name:Laiba Irfan
// Roll Number: 2026-uam-5616
// Q4. Courier delivery charges (parameters, return values, default argument, assert, 7 marks)
//
// Pseudocode:
//   Function shippingCost(weight, distance, express = false)
//       cost = 120 + 40*weight + 5*distance
//       If express is true, cost = cost + 25% of cost
//       Return cost
//   Function isValidParcel(weight)
//       Return true if weight > 0 and weight <= 30
//   In main, first test both functions with assert
//   Input weight, distance, express choice (1/0)
//   If parcel invalid, print error
//   Else print shipping cost

#include <iostream>
#include <cassert>
using namespace std;

double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double cost = 120 + (40 * weightKg) + (5 * distanceKm);
    if (express == true) {
        cost = cost + (cost * 0.25);
    }
    return cost;
}

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

int main() {
    // Tests checked by hand
    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double weight, distance;
    int choice;
    cout << "Weight (kg): ";
    cin >> weight;
    cout << "Distance (km): ";
    cin >> distance;
    cout << "Express (1 = yes, 0 = no): ";
    cin >> choice;

    if (!isValidParcel(weight)) {
        cout << "Invalid parcel: weight must be > 0 and <= 30 kg" << endl;
    } else {
        bool express = (choice == 1);
        cout << "Shipping cost: Rs. " << shippingCost(weight, distance, express) << endl;
    }
    return 0;
}