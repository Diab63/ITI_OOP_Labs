#include <iostream>
using namespace std;

class Complex {
private:
    int real;
    int img;

public:
    bool f= true;
    void setReal(int r) { real = r; }
    void setImg(int i) { img = i; }

    int getReal() const { return real; }
    int getImg()  const { return img; }

    Complex() : real(0), img(0) {}
   ~Complex(){}

    friend ostream& operator<<(ostream& out, const Complex& c) {
        if (c.real == 0 && c.img == 0) {
            out << "0";
        }
        else if (c.real == 0) {
            out << c.img << "i";
        }
        else if (c.img == 0) {
            out << c.real;
        }
        else {
            out << c.real;
            if (c.img > 0)
                out << "+" << c.img << "i";
            else
                out << "-" << (-c.img) << "i";
        }
        return out;
    }

    friend istream& operator>>(istream& in, Complex& c) {
        int r, i;
        if (in >> r >> i) {
            c.real = r;
            c.img  = i;
        } else {
            c.f= false;
        }
        return in;
    }
};

int main() {
    Complex c;

    cout << "Enter real and imaginary parts: ";
    cin>>c;

    if (c.f) {
        cout << "You entered: " << c << endl;
    } else {
        cout << "Invalid input!" << endl;
    }

    return 0;
}
