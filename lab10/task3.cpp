// Q3: Define a nested structure for date of registration and print farmers registered in 2026.
#include <iostream>
#include <string>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

struct Farmer {
    int id;
    string name;
    string district;
    float land;
    Date regDate;
};

int main() {
    Farmer f[5] = {
        {1, "Ali", "Multan", 10.5, {12, 3, 2026}},
        {2, "Ahmed", "Lahore", 5.0, {5, 6, 2025}},
        {3, "Usman", "Multan", 8.0, {20, 1, 2026}},
        {4, "Bilal", "Karachi", 15.5, {10, 9, 2024}},
        {5, "Hassan", "Multan", 6.0, {15, 11, 2026}}
    };

    cout << "Farmers registered in 2026:" << endl;
    for (int i = 0; i < 5; i++) {
        if (f[i].regDate.year == 2026) {
            cout << f[i].name << " - " << f[i].regDate.day << "/"
                 << f[i].regDate.month << "/" << f[i].regDate.year << endl;
        }
    }
    return 0;
}