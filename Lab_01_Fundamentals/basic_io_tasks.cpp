#include <iostream>
using namespace std;

int main() {
    cout << "Task1" << endl;
    cout << "My Name: Abdelrahman Ahmed Mohamed" << endl
         << "My Age: " << 22 << endl
         << "My city: Qaluob" << endl;

    cout << "Task2" << endl;
    int x, y;
    cout << "Enter the first number: ";
    cin >> x;
    cout << "Enter the second number: ";
    cin >> y;
    cout << "The sum= " << x + y << endl
         << "The diff= " << x - y << endl
         << "The avg= " << (x + y) / 2 << endl;

    cout << "Task3" << endl;
    int a;
    cout << "Enter the dec number: ";
    cin >> a;
    cout << "The Hex= " << hex << a << endl
         << "The octal= " << oct << a << endl
         << dec;

    cout << "Task4" << endl;
    char b;
    cout << "Enter the character: ";
    cin >> b;
    cout << "The Ascii= " << (int)b << endl;

    return 0;
}
