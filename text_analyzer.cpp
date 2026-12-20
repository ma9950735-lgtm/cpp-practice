#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

bool isVowel(char ch) {
    ch = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
    return ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u';
}

int main() {
    string line;
    cout << "Enter a line of text: ";
    if (!getline(cin, line)) return 0;

    int letters = 0, vowels = 0, digits = 0, spaces = 0, words = 0;
    bool inWord = false;
    string lettersOnly;

    for (unsigned char ch : line) {
        if (isspace(ch)) {
            spaces++;
            inWord = false;
        } else {
            if (!inWord) {
                words++;
                inWord = true;
            }
            if (isalpha(ch)) {
                letters++;
                if (isVowel(static_cast<char>(ch))) vowels++;
                lettersOnly.push_back(static_cast<char>(tolower(ch)));
            } else if (isdigit(ch)) {
                digits++;
            }
        }
    }

    string reversed = line;
    reverse(reversed.begin(), reversed.end());

    string revLetters = lettersOnly;
    reverse(revLetters.begin(), revLetters.end());
    bool isPalindrome = (!lettersOnly.empty() && lettersOnly == revLetters);

    cout << "Length: " << line.size() << "\n";
    cout << "Words: " << words << "\n";
    cout << "Letters: " << letters << "\n";
    cout << "Vowels: " << vowels << "\n";
    cout << "Digits: " << digits << "\n";
    cout << "Spaces: " << spaces << "\n";
    cout << "Reversed: " << reversed << "\n";
    cout << "Palindrome (letters only): " << (isPalindrome ? "Yes" : "No") << "\n";

    return 0;
}