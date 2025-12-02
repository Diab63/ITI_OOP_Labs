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

void MultilineEditor(int xpos, int ypos, int len, char SR, char ER, int lineN, string lines[])
{
    for(int l= 0; l<lineN;l++){
        char arr[len];

    int cur = 0;                  // cursor position
    int actualLen = 0;            // actual text length

    for (int i = 0; i < len; i++)
        arr[i] = ' ';

    gotoxy(xpos, ypos+l*3);
    setColor(0x70);
    for (int i = 0; i < len; i++)
        cout << arr[i];
        setColor(7);

    while (true)
    {
        gotoxy(xpos + cur, ypos+l*3 + 1);
        cout << "^";

        int key = _getch();

        if (key == 27) return;

        if (key == 0 || key == 224)
        {
            key = _getch();

            if (key == 75) {             // LEFT
                if (cur > 0) cur--;
            }
            else if (key == 77) {        // RIGHT
                if (cur < actualLen) cur++;
            }
            else if (key == 71) {        // HOME
                cur = 0;
            }
            else if (key == 79) {        // END
                cur = actualLen-1;
            }
            else if (key == 83) {        // DELETE
                if (cur < actualLen) {
                    for (int i = cur; i < actualLen - 1; i++)
                        arr[i] = arr[i + 1];
                    arr[actualLen - 1] = ' ';
                    actualLen--;
                }
            }
        }
        else
        {
            // BACKSPACE
            if (key == 8)
            {
                if (cur > 0)
                {
                    for (int i = cur - 1; i < actualLen - 1; i++)
                        arr[i] = arr[i + 1];

                    actualLen--;
                    cur--;
                    arr[actualLen] = ' ';
                }
            }
            // ENTER
            else if (key == 13)
            {
                string result = "";
                for (int i = 0; i < actualLen; i++)
                    result += arr[i];
                lines[l]= result;
                gotoxy(xpos, ypos+l*3+3);
                break;
            }
            // valid character
            else if (key >= SR && key <= ER) {
    if (cur < len- 1) {
        for (int i = len- 1; i > cur; i--)
            arr[i] = arr[i - 1];

        arr[cur] = (char)key;
        if(actualLen<len){
            actualLen++;
            cur++;
        }

    }
    else {
        arr[len - 1] = (char)key;
        cur = len - 1;
        actualLen = len;
    }
}

        }

        // redraw line
        gotoxy(xpos, ypos+l*3);
        setColor(0x70);
        for (int i = 0; i < len; i++) cout << arr[i];
        setColor(7);

        // clear cursor row
        gotoxy(xpos, ypos + l*3+1);
        for (int i = 0; i < len; i++) cout << " ";
    }
    }
}

int main() {
    const int lineN = 3;
    string lines[lineN];

    MultilineEditor(5, 5, 15, 'a', 'z', lineN, lines);

    for (int i = 0; i < lineN; i++)
        cout << "Line " << i + 1 << ": " << lines[i] << endl;

    return 0;
}

