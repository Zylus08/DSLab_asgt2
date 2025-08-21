#include <iostream>
using namespace std;

struct Triplet {
    int row;
    int col;
    int val;
};

void transposeSparseMatrix(Triplet original[], Triplet transposed[]) {
    int rows = original[0].row;
    int cols = original[0].col;
    int nonZero = original[0].val;

    transposed[0].row = cols;
    transposed[0].col = rows;
    transposed[0].val = nonZero;

    int* count = new int[cols]();       // Count of elements in each column
    int* index = new int[cols];         // Starting index for each column in transposed

    // Step 1: Count elements in each column
    for (int i = 1; i <= nonZero; i++) {
        count[original[i].col]++;
    }

    // Step 2: Compute starting index
    index[0] = 1;
    for (int i = 1; i < cols; i++) {
        index[i] = index[i - 1] + count[i - 1];
    }

    // Step 3: Place elements in transposed matrix
    for (int i = 1; i <= nonZero; i++) {
        int col = original[i].col;
        int pos = index[col]++;
        transposed[pos].row = original[i].col;
        transposed[pos].col = original[i].row;
        transposed[pos].val = original[i].val;
    }

    delete[] count;
    delete[] index;
}

int main() {
    int rows = 4, cols = 4;
    int nonZero = 5;

    // Original sparse matrix in triplet form
    Triplet original[6] = {
        {rows, cols, nonZero},  // Metadata
        {0, 1, 10},
        {1, 2, 20},
        {2, 3, 30},
        {3, 0, 40},
        {3, 1, 50}
    };

    Triplet transposed[6];  // Transposed matrix will also have 5 non-zero elements

    transposeSparseMatrix(original, transposed);

    cout << "Transposed Sparse Matrix (Triplet Form):\n";
    for (int i = 0; i <= nonZero; i++) {
        cout << transposed[i].row << " " << transposed[i].col << " " << transposed[i].val << endl;
    }

    return 0;
}

