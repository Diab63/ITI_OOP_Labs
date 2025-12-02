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
     if(choice == 0){
     system("cls");
     gotoxy(0, 0);
     Employee E;
     int Eidx;
     cout<<"Enter the employee index you want to add (1-10): ";
     cin>>Eidx;
     if(Eidx>0 && Eidx<11){
        system("cls");
        gotoxy(0, 0);
        cout<<"ID: "; gotoxy(0, 1);
        cout<<"Name: "; gotoxy(0, 2);
        cout<<"Age: ";  gotoxy(0, 3);
        cout<<"Gender: "; gotoxy(0, 4);
        cout<<"Salary: "; gotoxy(0, 5);
        cout<<"Deduction: ";  gotoxy(0, 6);
        cout<<"Address: ";  gotoxy(0, 7);
        cout<<"Ovtime: ";  gotoxy(0, 8);
        gotoxy(4, 0); cin>>E.id;
        gotoxy(6, 1); cin.ignore(); cin.getline(E.name, 20);
        gotoxy(5, 2); cin>>E.age;
        gotoxy(8, 3); cin>>E.gender;
        gotoxy(8, 4); cin>>E.salary;
        gotoxy(11, 5); cin>>E.deduction;
        gotoxy(9, 6); cin.ignore(); cin.getline(E.address, 30);
        gotoxy(8, 7); cin>>E.ovtime;
        employee[Eidx-1]= E;
        gotoxy(0, 10);
        cout<<"Press any key to back to the main menu :)";
        _getch();
     }
     else cout<<"Wrong Index !";
     }
     else if(choice == 1){
            system("cls");
        gotoxy(0, 0);
            int Enum;
        cout<<"Enter the employee index to show his data: ";
        cin>>Enum; DisplayEmployee(employee[Enum- 1]);
        cout<<"Press any key to back to the main menu :)";
        _getch();
     }
     else if(choice == 2){
            system("cls");
            gotoxy(0, 0);
            DisplayAllEmployees();
            cout<<"Press any key to back to the main menu :)";
        _getch();
     }
     else if(choice == 3) exitProgram= true;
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
