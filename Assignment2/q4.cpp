// Name: Laiba Irfan
// Roll Number: 2026-uam-5616
// Q4. Account name and password checker (strings, 5 marks)
//
// Pseudocode:
//   Read password, check length, digit, uppercase, lowercase
//   Print which rules fail, or Valid
//   Read sentence with getline, count vowels
//   Read word, print it reversed

#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string reverseString(string s) {
    string result = "";
    for (int i = (int)s.length() - 1; i >= 0; i--) {
        result = result + s[i];
    }
    return result;
}

int main() {
    string password;
    cout << "Enter password: ";
    cin >> password;

    bool hasDigit = false, hasUpper = false, hasLower = false;
    for (char c : password) {
        if (isdigit(c)) hasDigit = true;
        if (isupper(c)) hasUpper = true;
        if (islower(c)) hasLower = true;
    }

    bool valid = true;
    if (password.length() < 8) {
        cout << "Fails length rule" << endl; valid = false;
    }
    if (!hasDigit) {
        cout << "Fails digit rule" << endl; valid = false;
    }
    if (!hasUpper) {
        cout << "Fails uppercase rule" << endl; valid = false;
    }
    if (!hasLower) {
        cout << "Fails lowercase rule" << endl; valid = false;
    }
    if (valid) cout << "Valid password" << endl;

    cin.ignore();
    string sentence;
    cout << "Enter sentence: ";
    getline(cin, sentence);

    int vowels = 0;
    for (char c : sentence) {
        c = tolower(c);
        if (c=='a' || c=='e' || c=='i' || c=='o' || c=='u') vowels++;
    }
    cout << "Vowels: " << vowels << endl;

    string word;
    cout << "Enter word to reverse: ";
    cin >> word;
    cout << "Reversed: " << reverseString(word) << endl;
    return 0;
}