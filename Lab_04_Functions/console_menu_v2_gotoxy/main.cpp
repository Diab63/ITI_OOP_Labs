#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

void gotoxy(int x, int y)
{
    COORD coord = {0, 0};
    coord.X = x;
    coord.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void textattr(int i)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), i);
}

int main()
{
    string menu[] = {"New", "Display", "Delete"};
    int choice = 0;
    const int menuSize = 3;

    int key;

    while (true)
    {
        system("cls");
        gotoxy(0, 0);
        cout << "=== MENU ===\n\n";

        for (int i = 0; i < menuSize; i++)
        {
            gotoxy(0, 2 + i);
            if (i == choice)
            {
                textattr(0x70);
                cout << "> " << menu[i];
                textattr(0x07);
            }
            else
            {
                cout << "  " << menu[i];
            }
        }

        key = _getch();

        if (key == 224) // arrow keys
        {
            key = _getch();
            if (key == 72) // Up
                choice = (choice - 1 + menuSize) % menuSize;
            else if (key == 80) // Down
                choice = (choice + 1) % menuSize;
            else if (key == 71) // Home
                choice = 0;
            else if (key == 79) // End
                choice = menuSize - 1;
        }
        else if (key == 13) // Enter
        {
            system("cls");
            gotoxy(0, 0);
            cout << "You selected: " << menu[choice] << endl;
            break;
        }
        else if (key == 27) // ESC
            break;
    }
    return 0;
}
