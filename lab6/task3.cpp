// Q3: Compare the running time of recursive and iterative Fibonacci
//     and explain the difference.

#include <iostream>
#include <ctime>
using namespace std;

// Recursive: function khud ko 2 baar call karta hai
int fibRecursive(int n) {
    if (n <= 1) {
        return n;                                  // base case
    }
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// Iterative: sirf ek loop, har value ek baar nikalti hai
int fibIterative(int n) {
    if (n <= 1) {
        return n;
    }
    int a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n;
    cout << "Enter n (try 40): ";
    cin >> n;

    clock_t start = clock();
    int r1 = fibRecursive(n);
    clock_t end = clock();
    double t1 = double(end - start) / CLOCKS_PER_SEC;

    start = clock();
    int r2 = fibIterative(n);
    end = clock();
    double t2 = double(end - start) / CLOCKS_PER_SEC;

    cout << "Recursive: " << r1 << "  time = " << t1 << " sec" << endl;
    cout << "Iterative: " << r2 << "  time = " << t2 << " sec" << endl;

    // Explanation:
    // Recursive me same values bar bar dobara nikalti hain (e.g. fib(3) kai
    // dafa), isliye time bohat barhta hai: O(2^n).
    // Iterative me har value sirf ek baar nikalti hai: O(n).
    return 0;
}
