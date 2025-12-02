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

    if (n % 2 == 0) {
        cout << "Magic square works only for odd numbers!" << endl;
        return 0;
    }

    int magic[n][n];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            magic[i][j] = 0;

    int i = n / 2;
    int j = n - 1;

    for (int num = 1; num <= n * n; ) {
        if (i == -1 && j == n) {
            i = 0;
            j = n - 2;
        }
        else {
            if (i < 0) i = n - 1;
            if (j == n) j = 0;
        }

        if (magic[i][j] != 0) {
            i += 1;
            j -= 2;
            continue;
        }
        else
            magic[i][j] = num++;

        i -= 1;
        j += 1;
    }


    string colors[] = {
        "\033[31m", // red
        "\033[32m", // green
        "\033[33m", // yellow
        "\033[34m", // blue
        "\033[35m", // magenta
        "\033[36m", // cyan
        "\033[37m"  // white
    };
    int colorCount = sizeof(colors) / sizeof(colors[0]);

    cout << "\nMagic Square of size " << n << "x" << n << ":\n\n";
    for (int x = 0; x < n; x++) {
        for (int y = 0; y < n; y++) {
            string color = colors[(magic[x][y] - 1) % colorCount];
            cout << color << setw(4) << magic[x][y] << "\033[0m";
        }
        cout << endl;
    }

    cout << "\nThe magic constant is " << n * (n * n + 1) / 2 << endl;

    return 0;
}
