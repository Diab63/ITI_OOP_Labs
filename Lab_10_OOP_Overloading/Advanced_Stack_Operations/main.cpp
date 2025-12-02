#include <iostream>

using namespace std;

class MyStack
{
    int* stk;
    int top;
    int size;

    static int stacknum;

public:
    static int Getcount() { return stacknum; }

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

    ~MyStack()
    {
       // cout << "Stack Destructor\n";
        delete[] stk;
        stacknum--;
    }

    // = operator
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

    // + operator (append)
    MyStack operator+(const MyStack& other)
    {
        MyStack temp(size + other.size);

        for(int i = 0; i < top; i++)
            temp.stk[i] = stk[i];

        for(int i = 0; i < other.top; i++)
            temp.stk[top + i] = other.stk[i];

        temp.top = top + other.top;
        return temp;
    }

    // [] operator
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

// 3. operator[]
cout << "Original s1[0] = " << s1[0] << endl;
s1[0] = 555;
cout << "After modification s1[0] = " << s1[0] << endl;
viewContent1(s1);
    return 0;
}
