#include<iostream>
using namespace std;

class DiagonalMatrix {
    int *A;
    int n;
public:
    DiagonalMatrix(int size) : n(size) {
        A = new int[n];
    }
    void set(int i, int j, int val) {
        if (i == j) A[i] = val;
    }
    int get(int i, int j) const {
        return (i == j) ? A[i] : 0;
    }
    ~DiagonalMatrix() { delete[] A; }
};

int main() {
    int n = 4;  // Example size

    // Diagonal Matrix
    DiagonalMatrix diag(n);
    diag.set(0, 0, 5);
    diag.set(1, 1, 10);
    diag.set(2, 2, 15);
    diag.set(3, 3, 20);
    cout << "Diagonal Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << diag.get(i, j) << " ";
        cout << endl;
    }
    return 0;
}
