#include<iostream>
using namespace std;
class node{
public:
int data;
node *next;
node(int val){
    data=val;
    next=NULL;
}
};
class stack{
private:
node *top;
public:
stack(){
    top=NULL;
}
void push(int val){
    node *newnode=new node(val);
    newnode->next=top;
    top=newnode;
    cout<<"Value pushed"<<endl;
}
void pop(){
    if(top==NULL){
        cout<<"Stack underflow"<<endl;
    }
    else{
        node *temp=top;
        cout<<top->data<<" popped"<<endl;
        top=top->next;
        delete temp;
    }
}
void peek(){
    if(top==NULL){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Top element: "<<top->data<<endl;
    }
}
void display(){
    if(top==NULL){
        cout<<"Stack is empty"<<endl;
    }
    else{
        node *temp=top;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
}
bool isEmpty(){
    if(top==NULL){
        return true;
    }
    else{
        return false;
    }
}
~stack(){
    while(top!=NULL){
        node *temp=top;
        top=top->next;
        delete temp;
    }
}
};
int main(){
    stack s1;
    int choice,val;
    while(1){
        cout<<"1. Push\n";
        cout<<"2. Pop\n";
        cout<<"3. Peek\n";
        cout<<"4. Display\n";
        cout<<"5. isEmpty\n";
        cout<<"6. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter value: ";
                cin>>val;
                s1.push(val);
                break;
            case 2:
                s1.pop();
                break;
            case 3:
                s1.peek();
                break;
            case 4:
                s1.display();
                break;
            case 5:
                if(s1.isEmpty()){
                    cout<<"Stack is empty"<<endl;
                }
                else{
                    cout<<"Stack is not empty"<<endl;
                }
                break;
            case 6:
                cout<<"Exiting program."<<endl;
                return 0;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
}