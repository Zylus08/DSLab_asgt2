#include <iostream>
#include <vector>
using namespace std;

void duplicateTwos(vector<int>& arr) {
    int n = arr.size();
    int possibleDups = 0;
    int last = n - 1;

    // First pass: count how many 2s can be duplicated
    for (int i = 0; i <= last - possibleDups; ++i) {
        if (arr[i] == 2) {
            // Edge case: if duplicating this 2 would exceed array bounds
            if (i == last - possibleDups) {
                arr[last] = 2; // write single 2
                last -= 1;
                break;
            }
            possibleDups++;
        }
    }

    // Second pass: work backwards and shift elements
    int i = last - possibleDups;
    int j = last;

    while (i >= 0) {
        if (arr[i] == 2) {
            arr[j--] = 2;
            arr[j--] = 2;
        } else {
            arr[j--] = arr[i];
        }
        i--;
    }
}

