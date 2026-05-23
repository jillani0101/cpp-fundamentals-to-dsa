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

// bubble sort
void sortList(){
    Node* i;
    Node* j;
    int temp;

    for(i = start; i != NULL; i = i->next){
        for(j = i->next; j != NULL; j = j->next){
            if(i->val > j->val){
                temp = i->val;
                i->val = j->val;
                j->val = temp;
            }
        }
    }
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
    add(40);
    add(10);
    add(30);
    add(20);

    show();

    sortList();

    show();

    return 0;
}