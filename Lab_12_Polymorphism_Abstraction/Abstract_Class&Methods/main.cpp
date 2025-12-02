#include <iostream>
using namespace std;
//Abstract class contain at least one pure v method
class Shape {
public:
    double dim1, dim2;

    Shape(double x, double y) { dim1 = x; dim2 = y; }
    ~Shape() {}

    double Getdim1() { return dim1;}
    double Getdim2() { return dim2;}

    void Setdim1 (double D) { dim1 = D;}
    void Setdim2 (double D) { dim2 = D;}

   //virtual+ no body= pure virtual(Abstract)(=0)
     virtual double CalcArea()= 0;
};

// Must implement all base pure virtual methods -> concrete class meaning that can create object from it
class Rect : public Shape {
public:
    Rect(double w, double h) : Shape(w, h) {}
    double CalcArea() { return dim1 * dim2; }
};

class Square: public Rect
{

public:
Square (int L) : Rect(L ,L) { /*cout <<"Square Ctor \n";*/}
~Square() { /*cout<<"Square Destructor \n";*/}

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


///Develop against base type, not derived types
///Open for Extension, Closed for Modification
double SumOfAreas (Shape** Arr, int Size)
{
   double Sum = 0;

   for (int i=0 ; i < Size ; i++)
   Sum+=Arr[i]->CalcArea(); //pointer to Shape

   return Sum;
}
///Open for Extension, Closed for Modification
template <int N>
double SumOfAreas(Shape* (&Arr)[N])
{
    double Sum = 0;
    for (int i = 0; i < N; i++)
        Sum += Arr[i]->CalcArea();
    return Sum;
}


///Open for Extension, Open for Modification, fail O on SOLID
double SumOfAreas(Rect* RArr, int R,Square* SArr, int S, Tri* TArr, int T) {
    double Sum = 0;

    for (int i = 0; i < R; i++)
        Sum += RArr[i].CalcArea();

    for (int i = 0; i < S; i++)
        Sum += SArr[i].CalcArea();

    for (int i = 0; i < T; i++)
        Sum += TArr[i].CalcArea();

    return Sum;
}

int main() {

    Rect Arr1[2]= {Rect(10, 15), Rect(20, 25)};
    Square Arr2[3]= {Square(10), Square(30), Square(40)};
    Tri Arr3[2]= {Tri(10, 15), Tri(20, 25)};
    Circle Arr4[3]= {Circle(5), Circle(10), Circle(15)};

    double total = SumOfAreas(Arr1, 2, Arr2, 3, Arr3, 2);
    cout << "Total area of all shapes(Open for M): " << total << endl;

    Shape* SArr[10]= {Arr1, &Arr1[1], Arr2, &Arr2[1], &Arr2[2], Arr3, &Arr3[1], Arr4, &Arr4[1], &Arr4[2]};

    double total2 = SumOfAreas(SArr, 10);
    cout << "Total area of all shapes(Closed for M, **): " << total2 << endl;

    Shape* SArr2[10]= {Arr1, &Arr1[1], Arr2, &Arr2[1], &Arr2[2], Arr3, &Arr3[1], Arr4, &Arr4[1], &Arr4[2]};
    double total3 = SumOfAreas(SArr);
    cout << "Total area of all shapes(Closed for M, *&): " << total3 << endl;



    return 0;
}
