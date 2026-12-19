// Question 4: Demonstrate variable scope with a local and a global variable of the same name
#include <iostream>
using namespace std;

int x = 100;

int main() {
    int x = 10;
    cout << "Local x = " << x << endl;
    cout << "Global x = " << ::x << endl;
    return 0;
}