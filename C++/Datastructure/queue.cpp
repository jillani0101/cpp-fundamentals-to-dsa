#include<iostream>
using namespace std;

int q[5];
int front = -1;
int rear = -1;

// add value
void add(int x){
    if(rear == 4){
        cout<<"full"<<endl;
        return;
    }

    if(front == -1){
        front = 0;
    }

    rear++;
    q[rear] = x;
}

// remove value
void remove(){
    if(front == -1 || front > rear){
        cout<<"empty"<<endl;
        return;
    }

    front++;
}

// search value
void find(int x){
    int i;
    for(i = front; i <= rear; i++){
        if(q[i] == x){
            cout<<"found"<<endl;
            return;
        }
    }
    cout<<"not found"<<endl;
}

// show queue
void show(){
    int i;
    for(i = front; i <= rear; i++){
        cout<<q[i]<<" ";
    }
    cout<<endl;
}

int main(){
    add(10);
    add(20);
    add(30);

    show();

    remove();

    show();

    find(20);

    return 0;
}