// 3. Check whether a string is a palindrome ignoring case and spaces.

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cout << "Enter string: ";
    getline(cin, s);

    string clean = "";
    for (char ch : s) {
        if (ch != ' ') {
            clean += tolower(ch); // ignore case
        }
    }

    string rev = clean;
    int start = 0, end = rev.size() - 1;
    while (start < end) {
        swap(rev[start], rev[end]);
        start++;
        end--;
    }

    if (clean == rev)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";
    return 0;
}