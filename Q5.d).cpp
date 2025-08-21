#include<iostram>
using namespace std;
class UpperTriangularMatrix {
    int *A;
    int n;
public:
    UpperTriangularMatrix(int size) : n(size) {
        A = new int[n * (n + 1) / 2];
    }
    void set(int i, int j, int val) {
        if (i <= j) A[i * n - i * (i - 1) / 2 + j - i] = val;
    }
    int get(int i, int j) const {
        return (i <= j) ? A[i * n - i * (i - 1) / 2 + j - i] : 0;
    }
    ~UpperTriangularMatrix() { delete[] A; }
};

int main() {
    int n = 4;
    
    UpperTriangularMatrix upper(n);
    val = 1;
    for (int i = 0; i < n; i++)
        for (int j = i; j < n; j++)
            upper.set(i, j, val++);
    cout << "\nUpper Triangular Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << upper.get(i, j) << " ";
        cout << endl;
}
    return 0;
}
