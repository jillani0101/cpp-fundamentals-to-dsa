#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
};

Node* start = NULL;

// add at end
void add(int x){
    Node* n = new Node();
    n->val = x;
    n->next = NULL;

    if(start == NULL){
        start = n;
    }
    else{
        Node* temp = start;
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = n;
    }
}

// add at start
void addStart(int x){
    Node* n = new Node();
    n->val = x;

    n->next = start;
    start = n;
}

// remove from start
void removeStart(){
    if(start == NULL){
        cout<<"empty"<<endl;
        return;
    }

    Node* temp = start;
    start = start->next;
    delete temp;
}

// remove by value
void remove(int x){
    Node* temp = start;
    Node* prev = NULL;

    if(temp != NULL && temp->val == x){
        removeStart();
        return;
    }

    while(temp != NULL && temp->val != x){
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL){
        return;
    }

    prev->next = temp->next;
    delete temp;
}

// show list
void show(){
    Node* temp = start;

    while(temp != NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    add(10);
    add(20);
    add(30);

    addStart(5);

    show();

    removeStart();   // remove first element

    show();

    remove(20);

    show();

    return 0;
}