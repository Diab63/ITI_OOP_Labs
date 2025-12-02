#include <iostream>

using namespace std;
class Complex {
private:
    int real;
    int img;

public:
    void setReal(int r) { real = r; }
    void setImg(int i) { img = i; }

    int getReal()  { return real; }
    int getImg()   { return img; }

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
        cout << "instructor \n";
        real= R; img= I;
    }
    Complex (int n)
    {
        cout << "instructor \n";
        real= img= n;
    }
    Complex ()
    {
        cout << "instructor \n";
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


    Complex sum(const Complex& c) { //pass by const reference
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

class MyStack
{
    int* stk;
    int top;
    int size;

    static int stacknum; // "class attribute" (shared) exist in heap once over the class
     // don't have this
    public:

        static int Getcount(){return stacknum;}

        MyStack(int L= 5) // = 5 -> Default input parameter
        {
            cout<<"instructor\n";
            top= 0;
            size= L;
            stk= new int[size];
            stacknum++;
        }
        ~MyStack()
        {
            cout<<"Destructor\n";
            delete []stk;
            stacknum--;
        }

        bool isFull()
        {
            return top == size;
        }
        bool isEmpty()
        {
            return top == 0;
        }
        void push(int n)
        {
            if(!isFull()) stk[top++]= n;
            else cout<<"The stack is full"<<endl;
        }
        int pop()
        {
            if(!isEmpty()) return stk[--top];
            else
            {cout<<"The stack is Empty"<<endl;
             return -1;
            }
        }
        int peek()
        {
            if (!isEmpty()) return stk[top - 1];
            else {
                  cout << "The stack is Empty" << endl;
                  return -1;
                 }
        }

};
int MyStack::stacknum= 0; // Initialization of the static var

void Demo()
        {
            MyStack s3(10);
            for(int i= 0; i<10; i++)
                s3.push(3* i);
        }


class QueueCircular {
private:
    int *arr;
    int size;
    int head, tail, count;

public:
    QueueCircular(int n) {
        size = n;
        arr = new int[size];
        head = 0;
        tail = 0;
        count = 0;
    }

    ~QueueCircular() {
        delete[] arr;
    }

    bool IsFull() {
        return count == size;
    }

    bool IsEmpty() {
        return count == 0;
    }

    void EnQ(int x) {
        if (!IsFull()) {
            arr[tail] = x;
            tail = (tail + 1) % size;
            count++;
        } else {
            cout << "Queue is Full\n";
        }
    }

    int DeQ() {
        if (!IsEmpty()) {
            int val = arr[head];
            head = (head + 1) % size;
            count--;
            return val;
        } else {
            cout << "Queue is Empty\n";
            return -1;
        }
    }

    int Peak() {
        if (!IsEmpty())
            return arr[head];
        else {
            cout << "Queue is Empty\n";
            return -1;
        }
    }

    int GetCount() {
        return count;
    }
};

class QueueShift {
private:
    int *arr;
    int size;
    int count;

public:
    QueueShift(int n) {
        size = n;
        arr = new int[size];
        count = 0;
    }

    ~QueueShift() {
        delete[] arr;
    }

    bool IsFull() {
        return count == size;
    }

    bool IsEmpty() {
        return count == 0;
    }

    void EnQ(int x) {
        if (!IsFull()) {
            arr[count++] = x;
        } else {
            cout << "Queue is Full\n";
        }
    }

    int DeQ() {
        if (!IsEmpty()) {
            int val = arr[0];
            // shift
            for (int i = 1; i < count; i++)
                arr[i - 1] = arr[i];

            count--;
            return val;
        } else {
            cout << "Queue is Empty\n";
            return -1;
        }
    }

    int Peak() {
        if (!IsEmpty())
            return arr[0];
        else {
            cout << "Queue is Empty\n";
            return -1;
        }
    }

    int GetCount() {
        return count;
    }
};


int main()
{
    cout << "==============================\n";
    cout << "        TEST COMPLEX\n";
    cout << "==============================\n";

    Complex c1(3, 4);
    Complex c2(5, -2);

    cout << "c1 = "; c1.print(); cout << endl;
    cout << "c2 = "; c2.print(); cout << endl;

    Complex c3 = c1.sum(c2);
    cout << "c1 + c2 = "; c3.print(); cout << endl;

    Complex c4 = sub(c1, c2);
    cout << "c1 - c2 = "; c4.print(); cout << endl;


    cout << "\n==============================\n";
    cout << "        TEST STACK\n";
    cout << "==============================\n";

    MyStack s(5);
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Peek = " << s.peek() << endl;

    cout << "Pop = " << s.pop() << endl;
    cout << "Pop = " << s.pop() << endl;
    cout << "Peek = " << s.peek() << endl;

    cout << "Current Count of Stack Objects = " << MyStack::Getcount() << endl;

    {
        cout << "\nCreating Another Stack s2\n";
        MyStack s2(3);
        s2.push(7);
        s2.push(9);
        cout << "Peek(s2) = " << s2.peek() << endl;

        cout << "Count = " << MyStack::Getcount() << endl;
    }


    cout << "Count After s2 Destructor = " << MyStack::Getcount() << endl;


    cout << "\n==============================\n";
    cout << "   TEST QUEUE (CIRCULAR)\n";
    cout << "==============================\n";

    QueueCircular qc(5);

    qc.EnQ(1);
    qc.EnQ(2);
    qc.EnQ(3);

    cout << "Peak = " << qc.Peak() << endl;
    cout << "DeQ = " << qc.DeQ() << endl;      // 3 4 5 6 7
    cout << "DeQ = " << qc.DeQ() << endl;

    qc.EnQ(4);
    qc.EnQ(5);
    qc.EnQ(6); // circular
    qc.EnQ(7); // circular

    cout << "Peak Now = " << qc.Peak() << endl;
    cout << "Count = " << qc.GetCount() << endl;


    cout << "\n==============================\n";
    cout << "     TEST QUEUE (SHIFT)\n";
    cout << "==============================\n";

    QueueShift qs(5);

    qs.EnQ(100);
    qs.EnQ(200);
    qs.EnQ(300);

    cout << "Peak = " << qs.Peak() << endl;

    cout << "DeQ = " << qs.DeQ() << endl;

    qs.EnQ(400);
    qs.EnQ(500);

    cout << "Peak Now = " << qs.Peak() << endl;
    cout << "Count = " << qs.GetCount() << endl;

    cout << "\n==============================\n";
    cout << "         END OF MAIN\n";
    cout << "==============================\n";

    return 0;
}
