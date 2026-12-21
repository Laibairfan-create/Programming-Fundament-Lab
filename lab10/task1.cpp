// 1. Find all farmers from a given district.

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Farmer {
    int id;
    string name;
    string district;
    double land;
};

int main() {
    vector<Farmer> farmers = {
        {101, "Ahmed", "Multan", 5.5},
        {102, "Ali", "Lahore", 10.0},
        {103, "Bilal", "Multan", 7.5}
    };

    string search;
    cout << "Enter district: ";
    cin >> search;

    for (auto &f : farmers) {
        if (f.district == search) {
            cout << f.id << " - " << f.name << " - " << f.land << " acres" << endl;
        }
    }
    return 0;
}