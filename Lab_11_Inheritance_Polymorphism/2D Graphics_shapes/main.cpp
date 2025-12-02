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


int main()
{
    int gd = DETECT, gm;
    initwindow(800, 1500);

    MyCircle head(400, 120, 60);
    head.Drawcircle();
    floodfill(400, 120, BLACK);

    MyLine leftArm(360, 180, 300, 330);
    MyLine rightArm(440, 180, 500, 330);
    leftArm.Drawline();
    rightArm.Drawline();

    MyCircle body(400, 330, 100);
    body.Drawcircle();
    floodfill(400, 330, BLACK);

    MyRectangle neck(380, 450, 420, 550);
    neck.Drawrectangle();
    floodfill(400, 500, BLACK);

    MyRectangle legs(200, 550, 600, 750);
    legs.Drawrectangle();
    floodfill(250, 630, BLACK);

    MyLine foot1(480, 640, 500, 680);
    MyLine foot2(500, 680, 460, 680);
    MyLine foot3(460, 680, 480, 640);
    foot1.Drawline();
    foot2.Drawline();
    foot3.Drawline();

    getch();
    return 0;
}
