#include<iostream>
using namespace std;

class A{
public:
    void showA(){
        cout<<"Class A";
    }
};

class B: public A{
public:
    void showB(){
        cout<<"Class B";  
    }
};

int main(){
    B obj;

    obj.showA();  // parent
    obj.showB();  // child

    return 0;
}