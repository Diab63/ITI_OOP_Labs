#include <iostream>
#include <cstdio>
using namespace std;

class Complex {
private:
    int real;
    int img;

public:
    void setReal(int r) { real = r; }
    void setImg(int i) { img = i; }

    int getReal() const { return real; }
    int getImg()  const { return img; }

    // ---------------- Constructors ----------------
    Complex(int R, int I) {
        //cout << "Complex instructor \n" << endl;
        real = R; img = I;
    }

    Complex(int n) {
        //cout << "Complex instructor \n" << endl;
        real = img = n;
    }

    Complex() {
        //cout << "Complex instructor \n" << endl;
        real = img = 0;
    }

    // ---------------- Destructor ----------------
    ~Complex() {
        //cout << "Complex Destructor \n" << endl;
    }

    // ---------------- Print Function ----------------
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

    // ---------------- Sum Functions ----------------
    Complex sumR(const Complex& c) {
        Complex temp;
        temp.real = real + c.real;
        temp.img  = img  + c.img;
        return temp;
    }

    Complex sum(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.img  = img  + c.img;
        return temp;
    }

    // ---------------- Operator Overloading ----------------

    Complex operator+(const Complex& c) const {
        Complex temp;
        temp.real = real + c.real;
        temp.img  = img  + c.img;
        return temp;
    }

    Complex operator-(const Complex& c) const {
        Complex temp;
        temp.real = real - c.real;
        temp.img  = img  - c.img;
        return temp;
    }

    Complex operator+(int n) const {
        Complex temp;
        temp.real = real + n;
        temp.img  = img;
        return temp;
    }

    Complex operator-(int n) const {
        Complex temp;
        temp.real = real - n;
        temp.img  = img;
        return temp;
    }

    Complex& operator+=(const Complex& c) {
        real += c.real;
        img  += c.img;
        return *this;
    }

    Complex& operator-=(const Complex& c) {
        real -= c.real;
        img  -= c.img;
        return *this;
    }

    Complex& operator-=(int n) {
        real -= n;
        return *this;
    }

    Complex& operator--() {
        real--;
        img--;
        return *this;
    }

    Complex operator--(int) {
        Complex temp = *this;
        real--;
        img--;
        return temp;
    }

    bool operator==(const Complex& other) const {
        return (real == other.real && img == other.img);
    }

    bool operator!=(const Complex& other) const {
        return !(*this == other);
    }

    // Magnitude for comparisons
    double magnitude() const {
        return real * real + img * img;
    }

    bool operator>(const Complex& other) const {
        return magnitude() > other.magnitude();
    }

    bool operator>=(const Complex& other) const {
        return (magnitude() >= other.magnitude());
    }

    bool operator<(const Complex& other) const {
        return (magnitude() < other.magnitude());
    }

    bool operator<=(const Complex& other) const {
        return (magnitude() <= other.magnitude());
    }

    operator int() const {
        return real;
    }

    operator char*() const {
        static char buffer[50];
        if (img >= 0)
            sprintf(buffer, "%d+%di", real, img);
        else
            sprintf(buffer, "%d-%di", real, -img);
        return buffer;
    }

};


Complex operator+(int n, const Complex& c) {
    Complex temp;
    temp.setReal(n + c.getReal());
    temp.setImg(c.getImg());
    return temp;
}


int operator-=(int &n, const Complex& c) {
    n = n - c.getReal();
    return n;
}

Complex operator-(int n, const Complex& c) {
    Complex temp;
    temp.setReal(n - c.getReal());
    temp.setImg(-c.getImg());
    return temp;
}

int main()
{
    cout << "=== TEST COMPLEX OPERATORS ===\n\n";

    Complex c1(3, 4);
    Complex c2(5, -2);

    cout << "c1 = "; c1.print(); cout << endl;
    cout << "c2 = "; c2.print(); cout << endl << endl;

    Complex c3;

    // 1. C3 = C1 + C2
    c3 = c1 + c2;
    cout << "c1 + c2 = "; c3.print(); cout << endl<< endl;

    // 2. C3 = C1 - C2
    c3 = c1 - c2;
    cout << "c1 - c2 = "; c3.print(); cout << endl<< endl;

    // 3. C3 = C1 + 7
    c3 = c1 + 7;
    cout << "c1 + 7 = "; c3.print(); cout << endl<< endl;

    // 4. C3 = 7 + C1
    c3 = 7 + c1;
    cout << "7 + c1 = "; c3.print(); cout << endl<< endl;

    // 5. C3 = C1 - 7
    c3 = c1 - 7;
    cout << "c1 - 7 = "; c3.print(); cout << endl<< endl;

    // 6. C3 = 7 - C2
    c3 = 7 - c2;
    cout << "7 - c2 = "; c3.print(); cout << endl<< endl;

    // 7. C1 += C2
    Complex c4 = c1;
    c4 += c2;
    cout << "c1 += c2 -> "; c4.print(); cout << endl<< endl;

    // 8. C1 -= C2
    Complex c5 = c1;
    c5 -= c2;
    cout << "c1 -= c2 -> "; c5.print(); cout << endl<< endl;

    // 9. C1 -= 7
    Complex c6 = c1;
    c6 -= 7;
    cout << "c1 -= 7 -> "; c6.print(); cout << endl<< endl;

    // 10. 7 -= C1  (returns new Complex)
    c3 = 7 - c1;
    cout << "7 -= c1 -> "; c3.print(); cout << endl<< endl;

    // 11. --C1
    Complex c7 = c1;
    --c7;
    cout << "--c1 -> "; c7.print(); cout << endl<< endl;

    // 12. C1--
    Complex c8 = c1;
    Complex before = c8--;
    cout << "c1-- (before) = "; before.print(); cout << " , (after) = "; c8.print(); cout << endl << endl;

    // 13. C1 == C2
    cout << "c1 == c2 ? " << (c1 == c2 ? "YES" : "NO") << endl<< endl;

    // 14. C1 != C2
    cout << "c1 != c2 ? " << (c1 != c2 ? "YES" : "NO") << endl<< endl;

    // 15. C1 > C2 , C1 >= C2
    cout << "c1 > c2 ? " << (c1 > c2 ? "YES" : "NO") << endl<< endl;
    cout << "c1 >= c2 ? " << (c1 >= c2 ? "YES" : "NO") << endl<< endl;

    // 16. C1 < C2 , C1 <= C2
    cout << "c1 < c2 ? " << (c1 < c2 ? "YES" : "NO") << endl<< endl;
    cout << "c1 <= c2 ? " << (c1 <= c2 ? "YES" : "NO") << endl<< endl;

    // 17. (int)C1
    int r = (int)c1;
    cout << "(int)c1 = " << r << endl<< endl;

    // 18. (char*)C1
    cout << "(char*)c1 = " << (char*)c1 << endl<< endl;
    return 0;
}
