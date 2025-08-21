#include <iostream>
#include <cmath>  // for abs()
using namespace std;

int countPairsWithDiffK(int arr[], int n, int k) {
    int count = 0;

    // Check every pair (i, j) such that i < j
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (abs(arr[i] - arr[j]) == k) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    int arr[] = {1, 5, 3, 4, 2};
    int k = 2;
    int n = sizeof(arr) / sizeof(arr[0]);

    int result = countPairsWithDiffK(arr, n, k);
    cout << "Total pairs with difference " << k << ": " << result << endl;

    return 0;
}

