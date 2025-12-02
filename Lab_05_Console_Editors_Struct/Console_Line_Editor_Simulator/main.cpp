#include <iostream>
#include <conio.h>
#include <windows.h>
using namespace std;

void setColor(int c) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void gotoxy(int x, int y) {
    COORD c = { (SHORT)x, (SHORT)y };
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

int main()
{
    const int size= 20;
    char arr[size];
    int cur = 0;
    int len = 0;

    for(int i=0; i<size; i++)
        arr[i] = ' ';

    gotoxy(5, 5);
    setColor(0x70);
    for(int i=0; i<size; i++)
        cout << arr[i];
    setColor(7);

    while (true)
    {
        gotoxy(5 + cur, 6);
        cout << "^";

        int key = _getch();

        // ESC
        if (key == 27) break;


        // Special key (arrows, delete, home, end)
        if (key == 0 || key == 224)
        {
            key = _getch();

            if (key == 75) { // LEFT
                if (cur > 0) cur--;
            }
            else if (key == 77) { // RIGHT
                if (cur < len) cur++;
            }
            else if (key == 71) { // HOME
                cur = 0;
            }
            else if (key == 79) { // END
                cur = len -1;
            }
            else if (key == 83) { // DELETE
                if (cur < len) {
                    for (int i = cur; i < len - 1; i++)
                        arr[i] = arr[i + 1];
                    arr[len - 1] = ' ';
                    len--;
                }
            }
        }
        else
        {
            // BACKSPACE
            if (key == 8) {
                if (cur > 0) {
                    for (int i = cur - 1; i < len - 1; i++)
                        arr[i] = arr[i + 1];
                    arr[len - 1] = ' ';
                    cur--;
                    len--;
                }
            }

            else if (key >= 32 && key <= 126) {
    if (cur < size - 1) {
        for (int i = size - 1; i > cur; i--)
            arr[i] = arr[i - 1];

        arr[cur] = (char)key;

        if (len < size) len++;
        cur++;
    }
    else {
        arr[size - 1] = (char)key;
        cur = size - 1;
        len = size;
    }
}
else if (key == 13){
    gotoxy(5, 8);
    cout << "You wrote: ";
    for (int i = 0; i < len; i++)
        cout << arr[i];
    break;
}

        }
        gotoxy(5, 5);
        setColor(0x70);
        for(int i=0; i<size; i++) cout << arr[i];
        setColor(7);

        gotoxy(5, 6);
        for(int i=0; i<size; i++) cout << ' ';
    }

    return 0;
}
