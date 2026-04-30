#include<iostream>
using namespace std;

class base {
    public:
    virtual void show(){
        cout<<"base class show function called"<<endl;
    }
};

class dervied : public base {
    public:
    void show(){
        cout<<"dervied class show function called"<<endl;
    }
};

int main(){
    base *ptr;
    dervied d;
    ptr = &d;

    ptr->show();
    return 0;
}