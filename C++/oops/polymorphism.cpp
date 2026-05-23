#include<iostream>
using namespace std;

class A{
public:
    void show(){
        cout<<"A";  
    }
};

class B: public A{
public:
    void show(){
        cout<<"B";   // override
    }
};

int main(){
    B obj;
    obj.show();   // runtime call
    return 0;
}