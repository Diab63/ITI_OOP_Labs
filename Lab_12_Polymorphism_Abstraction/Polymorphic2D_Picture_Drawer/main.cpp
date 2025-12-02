#include <iostream>
#include <graphics.h>
using namespace std;

class Shape {
public:
    virtual void Draw() = 0;
    virtual ~Shape() {}
};

class MyRectangle : public Shape {
    int x1, y1, x2, y2;
public:
    MyRectangle(int X1 = 0, int Y1 = 0, int X2 = 0, int Y2 = 0)
        : x1(X1), y1(Y1), x2(X2), y2(Y2) {}
    void Draw() override { rectangle(x1, y1, x2, y2); }
};

class MyCircle : public Shape {
    int cx, cy, r;
public:
    MyCircle(int X = 0, int Y = 0, int R = 0) : cx(X), cy(Y), r(R) {}
    void Draw() override { circle(cx, cy, r); }
};

class MyLine : public Shape {
    int x1, y1, x2, y2;
public:
    MyLine(int X1 = 0, int Y1 = 0, int X2 = 0, int Y2 = 0)
        : x1(X1), y1(Y1), x2(X2), y2(Y2) {}
    void Draw() override { line(x1, y1, x2, y2); }
};

class Picture {
    Shape** Arr;
    int Size;
public:
    Picture() : Arr(NULL), Size(0) {}
    Picture(Shape* shapes[], int n) : Arr(shapes), Size(n) {}

    void SetShapes(Shape* shapes[], int n) { Arr = shapes; Size = n; }

    void Paint() {
        for (int i = 0; i < Size; i++)
            Arr[i]->Draw();
    }

    ~Picture() { cout << "Picture Destructor\n"; }
};

int main() {
    int gd = DETECT, gm;
    initwindow(1000, 1000);

    MyRectangle rect1(380, 450, 420, 550);
    MyRectangle rect2(200, 550, 600, 750);

    MyCircle circle1(400, 120, 60);
    MyCircle circle2(400, 330, 100);

    MyLine line1(480, 640, 500, 680);
    MyLine line2(500, 680, 460, 680);
    MyLine line3(460, 680, 480, 640);
    MyLine line4(360, 180, 300, 330);
    MyLine line5(440, 180, 500, 330);


    Shape* shapes[9] = { &rect1, &rect2, &circle1, &circle2,
                          &line1, &line2, &line3, &line4, &line5 };

    Picture pic(shapes, 9);

    pic.Paint();

    getch();
    return 0;
}
