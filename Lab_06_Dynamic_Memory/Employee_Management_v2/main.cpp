#include <cstdlib>
#include <iostream>
#include <conio.h>
#include <windows.h>
#include<string.h>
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

void MultilineEditor(int xpos, int ypos, int len, char SR, char ER, int lineN, string lines[])
{
    for(int l= 0; l<lineN;l++){
        char arr[len];

    int cur = 0;                  // cursor position
    int actualLen = 0;            // actual text length

    for (int i = 0; i < len; i++)
        arr[i] = ' ';

    gotoxy(xpos, ypos+l*3);
    textattr(0x70);
    for (int i = 0; i < len; i++)
        cout << arr[i];
        textattr(7);

    while (true)
    {
        gotoxy(xpos + cur, ypos+l*3 + 1);
        cout << "^";

        int key = _getch();

        if (key == 27) return;
        if(key == 9) break;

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
        textattr(0x70);
        for (int i = 0; i < len; i++) cout << arr[i];
        textattr(7);

        // clear cursor row
        gotoxy(xpos, ypos + l*3+1);
        for (int i = 0; i < len; i++) cout << " ";
    }
    }
}

string menu[] = {"New", "Display", "DisplayAll", "Exit"};
int choice = 0;
const int menuSize = 4;
bool exitProgram = false;

struct Employee{
int id, age, salary, deduction, ovtime;
char name[20], address[30];
char gender;
};

Employee employee[10]= {};
void DisplayEmployee(Employee e) {
    if(e.id!= 0){
        cout << "ID: " << e.id << endl;
    cout << "Name: " << e.name << endl;
    cout << "Age: " << e.age << endl;
    cout << "Gender: " << e.gender << endl;
    cout << "Salary: " << e.salary << endl;
    cout << "Deduction: " << e.deduction << endl;
    cout << "Address: " << e.address << endl;
    cout << "Ovtime: " << e.ovtime << endl;
    cout << "-----------------------" << endl;
    }
    else cout<<"Employee Not Found !"<<endl;
}
void DisplayAllEmployees() {
    for(int i = 0; i < 10; i++) {
        if(employee[i].id != 0) {
            cout << "Employee #" << (i+1) << endl;
            DisplayEmployee(employee[i]);
        }
    }
}

void Up()    { choice = (choice - 1 + menuSize) % menuSize; }
void Down()  { choice = (choice + 1) % menuSize; }
void Home()  { choice = 0; }
void End()   { choice = menuSize - 1; }
void Esc()   { exitProgram = true; }
void Enter() {
    if(choice == 0){ // New Employee
        system("cls");
        gotoxy(0, 0);
        Employee E;
        int Eidx;

        cout << "Enter the employee index you want to add (1-10): ";
        cin >> Eidx;

        if(Eidx > 0 && Eidx < 11){
            system("cls");

            cout << "ID: ";       gotoxy(0, 1);
            cout << "Name: ";     gotoxy(0, 2);
            cout << "Age: ";      gotoxy(0, 3);
            cout << "Gender: ";   gotoxy(0, 4);
            cout << "Salary: ";   gotoxy(0, 5);
            cout << "Deduction: ";gotoxy(0, 6);
            cout << "Address: ";  gotoxy(0, 7);
            cout << "Ovtime: ";   gotoxy(0, 8);

            string lines[8];


MultilineEditor(14, 0, 3, '0', '9', 1, &lines[0]);
E.id = atoi(lines[0].c_str());


MultilineEditor(14, 1, 20, 'a', 'z', 1, &lines[1]);
strcpy(E.name, lines[1].c_str());


MultilineEditor(14, 2, 3, '0', '9', 1, &lines[2]);
E.age = atoi(lines[2].c_str());


MultilineEditor(14, 3, 1, 'A', 'Z', 1, &lines[3]);
E.gender = lines[3][0];


MultilineEditor(14, 4, 10, '0', '9', 1, &lines[4]);
E.salary = atoi(lines[4].c_str());


MultilineEditor(14, 5, 10, '0', '9', 1, &lines[5]);
E.deduction = atoi(lines[5].c_str());


MultilineEditor(14, 6, 30, 'a', 'z', 1, &lines[6]);
strcpy(E.address, lines[6].c_str());


MultilineEditor(14, 7, 5, '0', '9', 1, &lines[7]);
E.ovtime = atoi(lines[7].c_str());


            // Save employee
            employee[Eidx-1] = E;

            gotoxy(0, 10);
            cout << "Press any key to back to the main menu :)";
            _getch();
        }
        else {
            cout << "Wrong Index!";
            _getch();
        }
    }
    else if(choice == 1){ // Display single employee
        system("cls");
        gotoxy(0, 0);
        int Enum;
        cout << "Enter the employee index to show his data: ";
        cin >> Enum;
        DisplayEmployee(employee[Enum-1]);
        cout << "Press any key to back to the main menu :)";
        _getch();
    }
    else if(choice == 2){ // Display all
        system("cls");
        gotoxy(0, 0);
        DisplayAllEmployees();
        cout << "Press any key to back to the main menu :)";
        _getch();
    }
    else if(choice == 3) exitProgram = true;
}


int main()
{
    int key;

    while (!exitProgram)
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

        if (key == 224)
        {
            key = _getch();
            if (key == 72) Up();      // Up arrow
            else if (key == 80) Down(); // Down arrow
            else if (key == 71) Home(); // Home
            else if (key == 79) End();  // End
        }
        else if (key == 13) Enter();  // Enter
        else if (key == 27) Esc();    // ESC
    }

    return 0;
}
