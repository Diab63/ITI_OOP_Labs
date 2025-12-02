#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int img;

public:
    void setReal(int r) { real = r; }
    void setImg(int i) { img = i; }

    int getReal() { return real; }
    int getImg() { return img; }

/* Ctor Function with the same name as Class
Has No Explicit return Data Type
Ctor Overloading
Called Automatically by OS just After Object Allocation
Called Only Once per Object Life Time
if no User Defined Ctor Exists, Compiler Generate Empty Parameterless ctor (Default)
if Any User Defined Ctor exists with Any Signature, Compiler no longer Generates the Default
Must the ctor be public? , no */

    Complex (int R, int I)
    {
        real= R; img== I;
    }
    Complex (int n)
    {
        real= img= n;
    }
    Complex ()
    {
        real= img= 0;
    }

    /* Destructor
    No Explicit Return Data Type
    Must be Parameterless , No Destructor Overloading */

    ~Complex()
    {
       cout << "Destructor \n";
    }

    void print() {
        if (real != 0 && img > 0)
            cout << real << "+" << img << "i";
        else if (real != 0 && img < 0)
            cout << real << "-" << (-img) << "i";
        else if (real != 0 && img == 0)
            cout << real;
        else if (real == 0 && img != 0)
            cout << img << "i";
        else
            cout << "0";
    }


    Complex sum(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.img = img + c.img;
        return temp;
    }
};

Complex sub(Complex a, Complex b) {
    Complex temp;
    temp.setReal(a.getReal() - b.getReal());
    temp.setImg(a.getImg() - b.getImg());
    return temp;
}

int main() {

    cout << "=== TEST CASES ===\n";

    Complex c1;
    c1.setReal(3);
    c1.setImg(4);
    cout << "Case 1 (3+4i): ";
    c1.print();
    cout << "\n";

    Complex c2;
    c2.setReal(5);
    c2.setImg(-6);
    cout << "Case 2 (5-6i): ";
    c2.print();
    cout << "\n";

    Complex c3;
    c3.setReal(7);
    c3.setImg(0);
    cout << "Case 3 (7): ";
    c3.print();
    cout << "\n";

    Complex c4;
    c4.setReal(0);
    c4.setImg(9);
    cout << "Case 4 (9i): ";
    c4.print();
    cout << "\n";

    Complex c5;
    c5.setReal(0);
    c5.setImg(0);
    cout << "Case 5 (0): ";
    c5.print();
    cout << "\n";

    Complex s = c1.sum(c2);
    cout << "\nsum of (3+4i) and (5-6i) = ";
    s.print();

    Complex d = sub(c1, c2);
    cout << "\nsub of (3+4i) and (5-6i) = ";
    d.print();

    cout << "\n";

    return 0;
}
