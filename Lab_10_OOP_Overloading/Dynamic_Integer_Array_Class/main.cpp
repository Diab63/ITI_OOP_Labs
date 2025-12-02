#include <iostream>
using namespace std;

class intArray
{
private:
    int* Arr;
    int Size;

public:


    intArray(int s)
    {
        Size = s;
        Arr = new int[Size];
        for (int i = 0; i < Size; i++)
            Arr[i] = 0;
    }


    intArray(const intArray& other)
    {
        Size = other.Size;
        Arr = new int[Size];
        for (int i = 0; i < Size; i++)
            Arr[i] = other.Arr[i];
    }


    ~intArray()
    {
        delete[] Arr;
    }


    intArray operator=(const intArray& other)
    {
        if (this != &other)
        {
            delete[] Arr;
            Size = other.Size;
            Arr = new int[Size];
            for (int i = 0; i < Size; i++)
                Arr[i] = other.Arr[i];
        }
        return *this;
    }


    int& operator[](int index)
    {
    if(index >= 0 && index < Size)
        return Arr[index];
    else
     {
        cout << "Index out of range! Returning Arr[0]" << endl;
        return Arr[0]; // or throw an exception
     }
    }


    void SetArrayValue(int index, int value)
    {
        Arr[index] = value;
    }


    int GetSize()
    {
        return Size;
    }


    intArray operator+(const intArray& right)
    {
        intArray temp(Size);

        for (int i = 0; i < Size; i++)
            temp.Arr[i] = Arr[i] + right.Arr[i];

        return temp;
    }
};




int main()
{
    intArray MyA(7);

    for (int i = 0; i < MyA.GetSize(); i++)
    {
        MyA[i] = 3 * i;
        cout << MyA[i] << " ";
    }

    cout << endl;

    return 0;
}
