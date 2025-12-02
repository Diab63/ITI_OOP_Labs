#include <iostream>

using namespace std;

class Base
{
protected:
    int X;
public:
    Base(int _X=0) {X = _X; cout<<"Base Ctor \n";}
    virtual ~Base() {cout<<"Base Destructor \n";} /// virtual destructor

    int GetX() { return X; }
    void SetX(int x) { X = x; }

    void Show () { cout<<"I am Base \n";}

    ///Dynamically , Late Binding
    void virtual DynShow() { cout<<"I am Base \n";} // virtual to allow Dynamic Binding
};

class Derived : public Base
{
protected :
    int Y;
public :
    Derived(int x , int y):Base(x)
    {
    Y = y;
    cout<<"Derived Ctor \n";
    }
    ~Derived() { cout<<"Derived Destructor \n";}

    int GetY() { return Y; }
    void SetY(int y) { Y = y; }

    void Show () { cout<<"I am Derived \n";}
    void DynShow() override { cout<<"I am Derived \n";} // override keyword prevent the diff names functions
};


class Derived2 :public Derived
{
protected:
    int Z;
public:
    Derived2(int  x, int y, int z): Derived(x, y){Z=z; cout<<"Derived2 Ctor \n";}
    ~Derived2() { cout<<"Derived2 Destructor \n";}
    void DynShow() override { cout<<"I am Derived2 \n";}



};
int main()
{

      Base* Ptr1= new Derived2(1, 2, 3);
      Ptr1->DynShow();
      delete Ptr1;
//
//    Ptr1= new Derived(4, 5);
//    Ptr1->DynShow();
//    delete Ptr1;
//
//    Derived *Ptr2= new Derived2(6, 7, 8);
//    Ptr2->DynShow();
//    delete Ptr2;

   // Derived2 D2(1, 7, 10);
   //   Derived2 *Ptr3= new Derived2(6, 7, 8);
   //  delete Ptr3;
    //Base& Bref= D2;

    //Bref.DynShow();

//    Base Bobj(5);
//    Bobj.Show();  ///Base
//
//
//    Derived Dobj(6, 7);
//    Dobj.Show();  ///Derived
//
//    Base *BPtr;
//   // BPtr= &Bobj;
//    BPtr= new Base(4);
//    BPtr->Show();  ///Base
//    BPtr->DynShow(); ///Base
//    ///Statically Binded, Early Binding
//    ///As Early As Compilation, by Compiler based on Pointer Type
//
//
//    Derived *DPtr= new Derived(2, 3);
//    DPtr->Show();  ///Derived
//
//    ///Pointer to Base = Derived Object
//    ///Ref to Base = Derived Object
//    BPtr = new Derived(1,2);
//
//    BPtr->Show(); ///Base, Statically Binded شايف الحتة البايز
//
//    ///Dynamically , Late Binding
//    ///OS will bind at RunTime based on Object Type not Pointer Type
//    BPtr->DynShow();


    return 0;
}
