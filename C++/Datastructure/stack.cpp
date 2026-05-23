#include<iostream>
using namespace std;

int stack[5];
int top=-1;

void push(int x){
    if(top==4){
        cout<<"full"<<endl;
        return;
    }
    top++;
    stack[top]=x;
}

void pop(){
    if(top==-1){
        cout<<"empty"<<endl;
        return;
    }
    top--;
}

void search(int x){
    int i;
    for(i=0;i<=top;i++){
        if(stack[i]==x){
            cout<<"found"<<endl;
            return;
        }
    }
    cout<<"not found"<<endl;
}

void display(){
    int i;
    for(i=top;i>=0;i--){
        cout<<stack[i]<<" ";
    }
    cout<<endl;
}

int main(){
    push(10);
    push(20);
    push(30);

    display();

    pop();

    display();

    search(20);

    return 0;
}