// Q2: Solve the Tower of Hanoi for n disks and count the moves.

#include <iostream>
using namespace std;

int moves = 0;   // total moves ginne ke liye
void hanoi(int n, char from, char to, char aux) {
    if (n == 0) {
        return;                              // base case: koi disk nahi
    }
    hanoi(n - 1, from, aux, to);             // step 1: upar ki n-1 disks aux par
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    moves++;                                 // step 2: sab se bari disk move
    hanoi(n - 1, aux, to, from);             // step 3: n-1 disks wapas to par
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    cout << "Total moves = " << moves << endl;
    return 0;
}
