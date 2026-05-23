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
    }
    else{

        Node* t = start;

        while(t->next != NULL){
            t = t->next;
        }

        t->next = n;
    }
}


// max min
void findMaxMin(){

    Node* t = start;

    int mx = t->val;
    int mn = t->val;

    while(t != NULL){

        if(t->val > mx){
            mx = t->val;
        }

        if(t->val < mn){
            mn = t->val;
        }

        t = t->next;
    }

    cout<<"Max "<<mx<<endl;
    cout<<"Min "<<mn<<endl;
}


int main(){

    add(10);
    add(5);
    add(30);
    add(2);

    findMaxMin();

    return 0;
}