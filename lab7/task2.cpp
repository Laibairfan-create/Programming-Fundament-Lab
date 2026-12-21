// 2. Implement linear search returning the index or -1.

#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> arr, int target) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == target) {
            return i; // Found
        }
    }
    return -1; // Not found
}

int main() {
    vector<int> arr = {10, 20, 30, 40, 50};
    int target = 30;

    int result = linearSearch(arr, target);

    if (result == -1)
        cout << "Not found";
    else
        cout << "Found at index " << result;
    return 0;
}