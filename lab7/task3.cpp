// 3. Implement bubble sort and count the number of swaps.

#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {5, 2, 9, 1, 7};
    int swaps = 0;
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
                swaps++;
            }
        }
    }

    cout << "Sorted: ";
    for (int x : arr) cout << x << " ";
    cout << "\nTotal Swaps = " << swaps;
    return 0;
}