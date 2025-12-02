/*Start at position (n/2, n-1) — middle of last column.

For each number from 1 → n²:

Place the number at (i, j).

Move to the next position: (i–1, j+1).

If i == -1, then set i = n–1.

If j == n, then set j = 0.

If that new position is already filled → move down:

i = i + 1
j = j – 2

Continue until all numbers are placed.*/
#include <iostream>
#include <iomanip>
using namespace std;


int main() {
    int n;
    cout << "Enter odd number (e.g., 3, 5, 7): ";
    cin >> n;

    // validation: must be odd
    if (n % 2 == 0) {
        cout << "Magic square works only for odd numbers!" << endl;
        return 0;
    }

    int magic[n][n];

    // initialize all cells to 0
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            magic[i][j] = 0;

    int i = n / 2;     // start row
    int j = n - 1;     // start column

    for (int num = 1; num <= n * n; ) {
        // case: when both row = -1 and column = n
        if (i == -1 && j == n) {
            i = 0;
            j = n - 2;
        }
        else {
            // wrap around row
            if (i < 0)
                i = n - 1;
            // wrap around column
            if (j == n)
                j = 0;
        }

        // if position already filled
        if (magic[i][j] != 0) {
            i += 1;
            j -= 2;
            continue;
        }
        else
            magic[i][j] = num++; // place number

        // move to next position
        i -= 1;
        j += 1;
    }

    // print the magic square
    cout << "\nMagic Square of size " << n << "x" << n << ":\n\n";
    for (int x = 0; x < n; x++) {
        for (int y = 0; y < n; y++)
            cout << setw(4) << magic[x][y];
            cout<< endl;
    }


    cout << "\nThe magic constant is " << n * (n * n + 1) / 2 << endl;

    return 0;
}

