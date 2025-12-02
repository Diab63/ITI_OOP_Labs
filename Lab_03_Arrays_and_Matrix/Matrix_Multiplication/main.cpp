#include <iostream>
using namespace std;

int main() {
    int r1, c1, r2, c2;
    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;

    if (c1 != r2) {
        cout << "Matrix multiplication not possible! Columns of first must equal rows of second.\n";
        return 0;
    }

    int A[r1][c1], B[r2][c2], C1[r1][c2] = {0}, C2[r1][c2] = {0};


    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < r1 * c1; i++)
        cin >> A[i / c1][i % c1];

    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < r2 * c2; i++)
        cin >> B[i / c2][i % c2];


    // Way 1:
    for (int i = 0; i < r1; i++)
        for (int j = 0; j < c2; j++)
            for (int k = 0; k < c1; k++)
                C1[i][j] += A[i][k] * B[k][j];


    // Way 2
    for (int idx = 0; idx < r1 * c2; idx++) {
        int i = idx / c2;
        int j = idx % c2;
        for (int k = 0; k < c1; k++)
            C2[i][j] += A[i][k] * B[k][j];
    }


    cout << "\nResult (Way 1 - classic 3 loops):\n";
    for (int i = 0; i < r1 * c2; i++) {
        cout << C1[i / c2][i % c2] << " ";
        if ((i + 1) % c2 == 0) cout << endl;
    }

    cout << "\nResult (Way 2 - single loop indexing):\n";
    for (int i = 0; i < r1 * c2; i++) {
        cout << C2[i / c2][i % c2] << " ";
        if ((i + 1) % c2 == 0) cout << endl;
    }
}
