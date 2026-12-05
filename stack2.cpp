#include<iostream>
using namespace std;
class node{
    public:
 int data;
 node* next;
 node(int val){
    data=val;
    next=nullptr;
 }
};
class stack{
node* top;
public:
stack(){top=nullptr;}

void push(int val){
    node *newnode=new node(val);
    newnode->next=top;
    top=newnode;
}
void pop(){
    if(top==nullptr){
        cout<<"stack underflow";
        return;
    }
    node*temp=top;
    top=top->next;
    delete temp;
}
void peek(){
    if(top==nullptr){
        cout<<"stack underflow";
        return;
    }
    cout<<top->data;
}
void display(){
    if(top==nullptr){
        cout<<"stack undeflow";
        return;
    }
    node*temp=top;
    while(temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}

};
int main(){
    
}