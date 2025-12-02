#include <iostream>
#include <conio.h>
#include <windows.h>

using namespace std;

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {
    string menu[]= {"New", "Display", "Delete"};
    int choice= 0;
    const int menuSize= 3;
    int key;

    while (true) {
        system("cls");

        cout << "=== MENU ===\n\n";


        for (int i = 0; i < menuSize; i++) {
            if (i == choice) {
                setColor(10);
                cout << "> " << menu[i] << endl;
                setColor(7);
            } else {
                cout << "  " << menu[i] << endl;
            }
        }

        key = _getch();

        if (key == 224) {
            key = _getch();
            if (key == 72) {
                choice = (choice - 1 + menuSize) % menuSize;
            } else if (key == 80) {
                choice = (choice + 1) % menuSize;
            }
        } else if (key == 13) {
            system("cls");
            cout << "You selected: " << menu[choice] << endl;
            break;
        }
    }

    return 0;
}
