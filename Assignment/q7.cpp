// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q7. Smart campus water-usage report (loops and functions together)
//
// Pseudocode:
//   Test averageOf and isOverLimit with assert
//   campusTotal = 0, highestHostel = 1, highestTotal = 0
//   For hostel = 1 to 3
//       total = 0, peakLitres = 0, peakDay = 1
//       For day = 1 to 7
//           litres = readLitres(hostel, day)
//           total = total + litres
//           updatePeak(litres, day, peakLitres, peakDay)
//       average = averageOf(total, 7)
//       Print total, average, peak day, OVER LIMIT or Within limit
//       campusTotal = campusTotal + total
//       If total > highestTotal, update highestHostel
//   Print campus total and highest hostel
//
// Explanation for report:
//   I used do-while in readLitres because the user must enter
//   a value at least once, and it asks again if the value is
//   invalid. I used for loops for hostels and days because we
//   already know the count: 3 hostels and 7 days. Functions
//   keep main() short: readLitres checks input, averageOf
//   calculates average, updatePeak finds the peak, and
//   isOverLimit checks the limit.

#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double litres;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;
        if (litres < 0 || litres > 20000) {
            cout << "Invalid: enter a value from 0 to 20000" << endl;
        }
    } while (litres < 0 || litres > 20000);
    return litres;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    // tests
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusTotal = 0;
    int highestHostel = 1;
    double highestTotal = 0;

    for (int hostel = 1; hostel <= 3; hostel++) {
        double total = 0;
        double peakLitres = 0;
        int peakDay = 1;

        for (int day = 1; day <= 7; day++) {
            double litres = readLitres(hostel, day);
            total = total + litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }

        double average = averageOf(total, 7);

        cout << fixed << setprecision(2);
        cout << "Hostel " << hostel << ": total " << total
             << " L, average " << average << " L, peak day " << peakDay
             << " (" << peakLitres << " L), ";

        if (isOverLimit(average))
            cout << "OVER LIMIT" << endl;
        else
            cout << "Within limit" << endl;

        campusTotal = campusTotal + total;

        if (total > highestTotal) {
            highestTotal = total;
            highestHostel = hostel;
        }
    }

    cout << "Campus total: " << campusTotal << " L" << endl;
    cout << "Highest weekly use: Hostel " << highestHostel << endl;
    return 0;
}