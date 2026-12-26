// Name:Laiba Irfan
// Roll Number: 2026-uam-5616
// Q1. Hostel electricity meter (while loop, 6 marks)
//
// Pseudocode:
//   days = 0, total = 0, highest = 0, above10 = 0
//   Input units
//   While units != -1
//       If units < 0
//           Print "Invalid"
//       Else
//           days = days + 1
//           total = total + units
//           If units > highest, highest = units
//           If units > 10, above10 = above10 + 1
//       Input units again
//   If days == 0
//       Print "No readings entered"
//   Else
//       average = total / days
//       Print days, total, average, highest, above10

#include <iostream>
using namespace std;

int main() {
    int units;
    int days = 0;
    int total = 0;
    int highest = 0;
    int above10 = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> units;

    while (units != -1) {
        if (units < 0) {
            cout << "Invalid! Negative reading not allowed." << endl;
        } else {
            days++;
            total = total + units;

            if (units > highest) {
                highest = units;
            }
            if (units > 10) {
                above10++;
            }
        }
        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }

    if (days == 0) {
        cout << "No readings entered" << endl;
    } else {
        float average = (float)total / days;
        cout << "Days recorded: " << days << "  Total: " << total 
             << "  Average: " << average << endl;
        cout << "Highest: " << highest << "  Days above 10 units: " << above10 << endl;
    }

    return 0;
}