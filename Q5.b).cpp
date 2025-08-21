#include<iostream>
using namespace std;
class TridiagonalMatrix {
    int *A;
    int n;
public:
    TridiagonalMatrix(int size) : n(size) {
        A = new int[3 * n - 2]; // Lower, main, upper
    }
    void set(int i, int j, int val) {
        if (i - j == 1) A[i - 1] = val;           // Lower
        else if (i == j) A[n - 1 + i] = val;      // Main
        else if (j - i == 1) A[2 * n - 1 + i] = val; // Upper
    }
    int get(int i, int j) const {
        if (i - j == 1) return A[i - 1];
        else if (i == j) return A[n - 1 + i];
        else if (j - i == 1) return A[2 * n - 1 + i];
        else return 0;
    }
    ~TridiagonalMatrix() { delete[] A; }
};

int main() {
    int n = 4;
    TridiagonalMatrix tri(n);
    tri.set(0, 0, 1);
    tri.set(0, 1, 2);
    tri.set(1, 0, 3);
    tri.set(1, 1, 4);
    tri.set(1, 2, 5);
    tri.set(2, 1, 6);
    tri.set(2, 2, 7);
    tri.set(2, 3, 8);
    tri.set(3, 2, 9);
    tri.set(3, 3, 10);
    cout << "\nTridiagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << tri.get(i, j) << " ";
        cout << endl;
    }
    
    return 0;
}

