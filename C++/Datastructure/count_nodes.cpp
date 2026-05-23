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

// count
int countNodes(){
    int c = 0;
    Node* t = start;

    while(t != NULL){
        c++;
        t = t->next;
    }

    return c;
}

int main(){
    add(10);
    add(20);
    add(30);

    cout<<countNodes();

    return 0;
}