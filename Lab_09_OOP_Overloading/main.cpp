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

    // C1 + C2
    Complex operator+(const Complex& c) const {
        Complex temp;
        temp.real = real + c.real;
        temp.img  = img  + c.img;
        return temp;
    }

    // C1 - C2
    Complex operator-(const Complex& c) const {
        Complex temp;
        temp.real = real - c.real;
        temp.img  = img  - c.img;
        return temp;
    }

    // C1 + 7
    Complex operator+(int n) const {
        Complex temp;
        temp.real = real + n;
        temp.img  = img;
        return temp;
    }

    // C1 - 7
    Complex operator-(int n) const {
        Complex temp;
        temp.real = real - n;
        temp.img  = img;
        return temp;
    }

    // C1 += C2
    Complex& operator+=(const Complex& c) {
        real += c.real;
        img  += c.img;
        return *this;
    }

    // C1 -= C2
    Complex& operator-=(const Complex& c) {
        real -= c.real;
        img  -= c.img;
        return *this;
    }

    // C1 -= 7
    Complex& operator-=(int n) {
        real -= n;
        return *this;
    }

    // --C1  (prefix)
    Complex& operator--() {
        real--;
        img--;
        return *this;
    }

    // C1--  (postfix)
    Complex operator--(int) {
        Complex temp = *this;
        real--;
        img--;
        return temp;
    }

    // C1 == C2
    bool operator==(const Complex& other) const {
        return (real == other.real && img == other.img);
    }

    // C1 != C2
    bool operator!=(const Complex& other) const {
        return !(*this == other);
    }

    // Magnitude for comparisons
    double magnitude() const {
        return real * real + img * img;
    }

    // C1 > C2
    bool operator>(const Complex& other) const {
        return magnitude() > other.magnitude();
    }

    // C1 >= C2
    bool operator>=(const Complex& other) const {
        return (magnitude() >= other.magnitude());
    }

    // C1 < C2
    bool operator<(const Complex& other) const {
        return (magnitude() < other.magnitude());
    }

    // C1 <= C2
    bool operator<=(const Complex& other) const {
        return (magnitude() <= other.magnitude());
    }

    // (int) C1
    operator int() const {
        return real;
    }

    // (char*) C1
    operator char*() const {
        static char buffer[50];
        if (img >= 0)
            sprintf(buffer, "%d+%di", real, img);
        else
            sprintf(buffer, "%d-%di", real, -img);
        return buffer;
    }

    // 7 -= C1
    friend int operator-=(int &n, const Complex& c);

    // 7 - C1
    friend Complex operator-(int n, const Complex& c);
};


// ---------------- Free Operators Outside Class ----------------

// 7 + C1
Complex operator+(int n, const Complex& c) {
    Complex temp;
    temp.setReal(n + c.getReal());
    temp.setImg(c.getImg());
    return temp;
}

// C1 - 7
Complex operator-(const Complex& c, int n) {
    Complex temp;
    temp.setReal(c.getReal() - n);
    temp.setImg(c.getImg());
    return temp;
}

// 7 -= C1
int operator-=(int &n, const Complex& c) {
    n = n - c.getReal();
    return n;
}

// 7 - C1
Complex operator-(int n, const Complex& c) {
    Complex temp;
    temp.setReal(n - c.getReal());
    temp.setImg(-c.getImg());
    return temp;
}



class MyStack
{
    int* stk;
    int top;
    int size;

    static int stacknum;

public:
    static int Getcount() { return stacknum; }

    // Constructor
    MyStack(int L = 5)
    {
       // cout << "Stack Constructor\n";
        top = 0;
        size = L;
        stk = new int[size];
        stacknum++;
    }

    // Copy constructor
    MyStack(const MyStack& other)
    {
       // cout << "Copy Constructor\n";
        size = other.size;
        top  = other.top;
        stk = new int[size];      // deep copy
        for(int i = 0; i < top; i++)
            stk[i] = other.stk[i];
        stacknum++;
    }

    // Destructor
    ~MyStack()
    {
       // cout << "Stack Destructor\n";
        delete[] stk;
        stacknum--;
    }

    // = operator (assignment, deep copy)
    MyStack& operator=(const MyStack& other)
    {
        if (this != &other)
        {
            delete[] stk;
            size = other.size;
            top  = other.top;
            stk  = new int[size];
            for(int i = 0; i < top; i++)
                stk[i] = other.stk[i];
        }
        return *this;
    }

    // + operator (append two stacks)
    MyStack operator+(const MyStack& other)
    {
        MyStack temp(size + other.size);
        // Copy current stack
        for(int i = 0; i < top; i++)
            temp.stk[i] = stk[i];
        // Append other stack
        for(int i = 0; i < other.top; i++)
            temp.stk[top + i] = other.stk[i];
        temp.top = top + other.top;
        return temp;
    }

    // [] operator (read/write)
    int& operator[](int index)
    {
        if(index >= 0 && index < top)
            return stk[index];
        else
        {
            cout << "Index out of range, returning stk[0]" << endl;
            return stk[0];
        }
    }

    // Stack utility functions
    bool isFull()  { return top == size; }
    bool isEmpty() { return top == 0; }

    void push(int n)
    {
        if(!isFull()) stk[top++] = n;
        else cout << "The stack is full" << endl;
    }

    int pop()
    {
        if(!isEmpty()) return stk[--top];
        else { cout << "The stack is Empty" << endl; return -1; }
    }

    int peek()
    {
        if(!isEmpty()) return stk[top-1];
        else { cout << "The stack is Empty" << endl; return -1; }
    }

    MyStack reverseStack()
    {
        MyStack R(size);
        R.top = top;
        for(int i = 0; i < top; i++)
            R.stk[i] = stk[i];

        for(int i = 0, j = top - 1; i < j; i++, j--)
        {
            int temp = R.stk[i];
            R.stk[i] = R.stk[j];
            R.stk[j] = temp;
        }
        return R;
    }

    friend void viewContent1(const MyStack& s); // by reference
    friend void viewContent2(MyStack s);       // by value
};

int MyStack::stacknum = 0; // Initialization of the static var

// By reference
void viewContent1(const MyStack& s)
{
    cout << "Stack (by reference): ";
    for(int i = s.top-1; i >= 0; --i)
        cout << s.stk[i] << " ";
    cout << endl;
}

// By value
void viewContent2(MyStack s)
{
    cout << "Stack (by value): ";
    for(int i = s.top-1; i >= 0; --i)
        cout << s.stk[i] << " ";
    cout << endl;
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



    // ------------------------------------------------------
    cout << "\n=== TEST STACK ===\n\n";

MyStack s1(5);
s1.push(10);
s1.push(20);
s1.push(30);

cout << "Original stack:\n";
viewContent2(s1);       // by value
viewContent1((const MyStack&)s1); // by reference

cout << "Reversed stack (popped values):\n";
viewContent2(s1.reverseStack());

cout << "Original stack after reversing copy:\n";
viewContent1(s1);  // prints: 10 20 30

// Copy constructor test
s1.push(100); s1.push(200);
MyStack s2 = s1;   // copy constructor
cout << "Copied stack (s2):\n";
viewContent1(s2);

// 1. operator= (assignment)
MyStack s3(3);
s3 = s1;
cout << "Assigned stack (s3 = s1):\n";
viewContent1(s3);

// 2. operator+ (append)
MyStack s4 = s1 + s3;
cout << "Appended stack (s4 = s1 + s3):\n";
viewContent1(s4);

// 3. operator[] (read/write)
cout << "Original s1[0] = " << s1[0] << endl;
s1[0] = 555;
cout << "After modification s1[0] = " << s1[0] << endl;
viewContent1(s1);


    return 0;
}








