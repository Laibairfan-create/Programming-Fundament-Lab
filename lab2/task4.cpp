//Demonstrate overflow by adding 1 to INT_MAX and explain the result.
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int maxVal = INT_MAX;
    cout << "INT_MAX = " << maxVal << endl;

    int overflow = maxVal + 1;
    cout << "INT_MAX + 1 = " << overflow << endl;

    cout << "Explanation: int ki limit khatam ho gayi, is liye ye wapas sab se choti value INT_MIN par chala gaya. Is ko Overflow kehte hain." << endl;

    return 0;
}