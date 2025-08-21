#include<iostream>
using namespace std;
class LowerTriangularMatrix {
    int *A;
    int n;
public:
    LowerTriangularMatrix(int size) : n(size) {
        A = new int[n * (n + 1) / 2];
    }
    void set(int i, int j, int val) {
        if (i >= j) A[i * (i + 1) / 2 + j] = val;
    }
    int get(int i, int j) const {
        return (i >= j) ? A[i * (i + 1) / 2 + j] : 0;
    }
    ~LowerTriangularMatrix() { delete[] A; }
};
int main() {
    int n = 4;
    
    LowerTriangularMatrix lower(n);
    int val = 1;
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= i; j++)
            lower.set(i, j, val++);
    cout << "\nLower Triangular Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << lower.get(i, j) << " ";
        cout << endl;
    }
    
    return 0;
}
