// Q2: Compute the total and average land holding.
#include <iostream>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    float land;
};

int main() {
    Farmer f[5] = {
        {1, "Ali", "Multan", 10.5},
        {2, "Ahmed", "Lahore", 5.0},
        {3, "Usman", "Multan", 8.0},
        {4, "Bilal", "Karachi", 15.5},
        {5, "Hassan", "Multan", 6.0}
    };

    float total = 0;
    for (int i = 0; i < 5; i++) {
        total = total + f[i].land;
    }
    float average = total / 5;

    cout << "Total Land: " << total << " acres" << endl;
    cout << "Average Land: " << average << " acres" << endl;
    return 0;
}