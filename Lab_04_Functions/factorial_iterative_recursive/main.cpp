#include <iostream>

using namespace std;

long long factorail(int x){
    int fact= 1;
    for(int i= x; i>0;i--){
            fact*=i;
    }
    return fact;
}

long long factorialR(int x){
    if(x==1) return 1;
    else return x*factorialR(x-1);
}

int main(){
    int x;
    cout<<"Enter The Number you want its factorial: ";
    cin>>x;
    cout<<"The factorial of "<<x<<" using iterative method= "<<factorail(x)<<endl;
    cout<<"The factorial of "<<x<<" using recursion method= "<<factorialR(x)<<endl;
    return 0;
}
