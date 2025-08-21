#include<iostream>
using namespace std;
class SymmetricMatrix {
    int *A;
    int n;
public:
    SymmetricMatrix(int size) : n(size) {
        A = new int[n * (n + 1) / 2];
    }
    void set(int i, int j, int val) {
        if (i <= j) A[i * n - i * (i - 1) / 2 + j - i] = val;
        else A[j * n - j * (j - 1) / 2 + i - j] = val;
    }
    int get(int i, int j) const {
        return (i <= j) ? A[i * n - i * (i - 1) / 2 + j - i]
                        : A[j * n - j * (j - 1) / 2 + i - j];
    }
    ~SymmetricMatrix() { delete[] A; }
};

int main() {
    int n = 4;
    
SymmetricMatrix sym(n);
    val = 1;
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++)
            sym.set(i, j, val++);
    cout << "\nSymmetric Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << sym.get(i, j) << " ";
        cout << endl;
    }
    return 0;
}
