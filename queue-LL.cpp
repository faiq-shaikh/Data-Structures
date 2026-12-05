#include<iostream>
using namespace std;
class node{
public:
int data;
node* next;
public:
node(int val):data(val),next(NULL){}
};
class queue{
private:
node* head,*tail;
public:
queue():head(NULL),tail(NULL){}
void insert(int val){
    node* newnode=new node(val);
    newnode->next=head;
    head=newnode;
}

void deque(){
    node * curr = head;

    while (curr->next!= nullptr)
    {
        curr = curr->next;
    }

    curr= nullptr;
    delete curr;
    
}

};