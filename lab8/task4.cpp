// 4. Count the frequency of each letter in a paragraph.

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string para;
    cout << "Enter paragraph: ";
    getline(cin, para);

    int freq[26] = {0}; // a to z

    for (char ch : para) {
        if (isalpha(ch)) {
            ch = tolower(ch);
            freq[ch - 'a']++;
        }
    }

    cout << "Frequency: " << endl;
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << (char)('a' + i) << " = " << freq[i] << endl;
        }
    }
    return 0;
}