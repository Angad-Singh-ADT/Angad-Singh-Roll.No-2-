#include<iostream>
using namespace std;

template<class T>
class calculator{
    T num1,num2;
    public:
    calculator(T a,T b){
        num1 = a;
        num2 = b;
    }
    void display(){
        cout<<"The sum is: "<<num1+num2<<endl;
    }
};

int main(){
    calculator<int> c1(10,20);
    c1.display();

    calculator<float> c2(10.5,20.5);
    c2.display();

    return 0;
}