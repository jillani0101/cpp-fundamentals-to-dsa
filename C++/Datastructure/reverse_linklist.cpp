#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
};

Node* start = NULL;

void add(int x){
    Node* n = new Node();
    n->val = x;
    n->next = NULL;

    if(start == NULL){
        start = n;
    }else{
        Node* t = start;
        while(t->next != NULL){
            t = t->next;
        }
        t->next = n;
    }
}

// reverse
void reverse(){
    Node *prev=NULL, *curr=start, *next=NULL;

    while(curr != NULL){
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    start = prev;
}

// show
void show(){
    Node* t = start;

    while(t != NULL){
        cout<<t->val<<" ";
        t = t->next;
    }
    cout<<endl;
}

int main(){
    add(10);
    add(20);
    add(30);

    show();

    reverse();

    show();

    return 0;
}