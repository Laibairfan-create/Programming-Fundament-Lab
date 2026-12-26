// Q4: Update a record by ID.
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

    int updateId = 2;
    for (int i = 0; i < 5; i++) {
        if (f[i].id == updateId) {
            f[i].district = "Multan";
            f[i].land = 12.0;
            cout << "Record Updated:" << endl;
            cout << f[i].id << " " << f[i].name << " " << f[i].district << " " << f[i].land << " acres" << endl;
        }
    }
    return 0;
}