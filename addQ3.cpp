#include <iostream>
#include <string>
using namespace std;

bool areAnagrams(string str1, string str2) {
    // If lengths differ, they can't be anagrams
    if (str1.length() != str2.length())
        return false;

    // Frequency array for lowercase English letters
    int freq[26] = {0};

    // Count characters in str1
    for (char ch : str1)
        freq[ch - 'a']++;

    // Subtract counts using str2
    for (char ch : str2)
        freq[ch - 'a']--;

    // If any count is non-zero, not an anagram
    for (int i = 0; i < 26; i++)
        if (freq[i] != 0)
            return false;

    return true;
}

int main() {
    string str1, str2;
    cout << "Enter first string: ";
    cin >> str1;
    cout << "Enter second string: ";
    cin >> str2;

    if (areAnagrams(str1, str2))
        cout << "The strings are anagrams." << endl;
    else
        cout << "The strings are not anagrams." << endl;

    return 0;
}

