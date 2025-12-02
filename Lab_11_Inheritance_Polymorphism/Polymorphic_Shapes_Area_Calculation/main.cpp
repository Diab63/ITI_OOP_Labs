#include <iostream>
using namespace std;

class Shape {
public:
    double dim1, dim2;
    Shape(double x, double y) { dim1 = x; dim2 = y; }
    ~Shape() {}
};

class Rect : public Shape {
public:
    Rect(double w, double h) : Shape(w, h) {}
    double CalcArea() { return dim1 * dim2; }
};

class Circle : public Shape {
public:
    Circle(double r) : Shape(r, 0) {}
    double CalcArea() { return 3.14 * dim1 * dim1; }
};

class Tri : public Shape {
public:
    Tri(double b, double h) : Shape(b, h) {}
    double CalcArea() { return 0.5 * dim1 * dim2; }
};


double SumOfAreas(Rect* RArr, int R, Circle* CArr, int S, Tri* TArr, int T) {
    double Sum = 0;

    for (int i = 0; i < R; i++)
        Sum += RArr[i].CalcArea();

    for (int i = 0; i < S; i++)
        Sum += CArr[i].CalcArea();

    for (int i = 0; i < T; i++)
        Sum += TArr[i].CalcArea();

    return Sum;
}

int main() {

    Rect rects[2] = { Rect(10, 5), Rect(3, 4) };
    Circle circles[2] = { Circle(5), Circle(2) };
    Tri tris[2] = { Tri(8, 6), Tri(3, 4) };

    double total = SumOfAreas(rects, 2, circles, 2, tris, 2);

    cout << "Total area of all shapes: " << total << endl;

    return 0;
}
