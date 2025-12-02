#include <iostream>
#include <graphics.h>
using namespace std;

class Point2D
{
    int X, Y;
public:
    Point2D(int x = 0, int y = 0) { X = x; Y = y; cout << "Point Ctor\n"; }
    ~Point2D() { cout << "Point Dest\n"; }

    int GetX() { return X; }
    int GetY() { return Y; }

    void SetX(int x) { X = x; }
    void SetY(int y) { Y = y; }

    void Show() { cout << "(" << X << "," << Y << ")\n"; }
};

class MyRectangle
{
    Point2D UL;
    Point2D LR;

public:
    MyRectangle(int X1, int Y1, int X2, int Y2) : UL(X1, Y1), LR(X2, Y2){}
   ~MyRectangle() {}

    void Drawrectangle()
    {
        rectangle(UL.GetX(), UL.GetY(), LR.GetX(), LR.GetY());
    }
};

class MyCircle
{
    Point2D Center;
    int Radius;

public:
    MyCircle(int cx, int cy, int r) : Center(cx, cy), Radius(r)
    {
        Radius= r;
    }
    ~MyCircle() { }

    void Drawcircle()
    {
        circle(Center.GetX(), Center.GetY(), Radius);
    }
};

class MyLine
{
    Point2D Start;
    Point2D End;

public:
    MyLine(int X1, int Y1, int X2, int Y2) : Start(X1, Y1), End(X2, Y2){}
   ~MyLine() {}

    void Drawline()
    {
        line(Start.GetX(), Start.GetY(), End.GetX(), End.GetY());
    }
};

class Pic
{
MyRectangle *RPtr;
MyCircle *CPtr;
MyLine *LPtr;

int R, C, L;

public:
Pic() {RPtr = NULL; R = 0; CPtr = NULL; C = 0; LPtr = NULL; L = 0;}
Pic(MyRectangle* RArr, int RNum, MyCircle *CArr, int CNum,  MyLine *LArr, int LNum)
{
    RPtr = RArr; R = RNum;
    CPtr = CArr; C = CNum;
    LPtr = LArr; L = LNum;
}
~Pic() {cout << "Pic Destructor \n";}

void SetRectangle (MyRectangle* RArr, int RNum) {RPtr = RArr; R = RNum;}
void SetCircle    (MyCircle* CArr, int CNum)    {CPtr= CArr; C= CNum;}
void SetLine    (MyLine* LArr, int LNum)    {LPtr= LArr; L= LNum;}

void Paint()
{
    for(int i= 0; i< R; i++)
    {
        RPtr[i].Drawrectangle();
    }

    for(int i= 0; i< C; i++)
    {
        CPtr[i].Drawcircle();
    }

    for(int i= 0; i< L; i++)
    {
        LPtr[i].Drawline();
    }
}
};



int main()
{
    int gd=DETECT,gm;
    initwindow(1000, 1000);

    Pic P1;

    MyRectangle Arr1[2] = {MyRectangle(380, 450, 420, 550) , MyRectangle(200, 550, 600, 750)};
    P1.SetRectangle(Arr1,2);

    MyCircle Arr2[2]= {MyCircle(400, 120, 60), MyCircle(400, 330, 100)};
    P1.SetCircle(Arr2, 2);

    MyLine Arr3[5]= {MyLine(480, 640, 500, 680), MyLine(500, 680, 460, 680), MyLine(460, 680, 480, 640), MyLine(360, 180, 300, 330), MyLine(440, 180, 500, 330)};
    P1.SetLine(Arr3, 5);

    P1.Paint();

    getch();
    return 0;
}
