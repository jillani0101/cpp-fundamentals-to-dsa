#include<iostream>
using namespace std;

int main(){

    int a =0;
    int b =1;
    int c =0;
    for(int j=0;j<10;j++){
        cout<<a;
        c=a+b;
        a=b;
        b=c;
    }

    return 0;
}