#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

bool canSplitString(const string& s) {
    unordered_map<char, int> freq;

    for (char ch : s) {
        freq[ch]++;
        if (freq[ch] >= 3) {
            return true;  // Found a character appearing at least 3 times
        }
    }

    return false;
}

int main() {
    string s;
    cout << "Enter the string: ";
    cin >> s;

    if (s.length() < 3) {
        cout << "NO" << endl;  // Cannot split into 3 non-empty parts
    } else if (canSplitString(s)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}

