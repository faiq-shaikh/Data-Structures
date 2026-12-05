#include<iostream>
using namespace std;
class stack{
private:
int arr[10];
int top;
public:
stack(){
    top=-1;
}
void push(int val){
    if(top==9){
        cout<<"stack overflow";
        return;
    }
    else{
    top++;
    arr[top]=val;
    }
}
void pop(){
    if(top==-1){
        cout<<"stack underflow";
        return;
    }
    else{
        top--;
    }
}
void peek(){
    if(top==-1){
        cout<<"stack empty";
        return;
    }
    else{
        cout<<arr[top]<<endl;
    }
}
void display(){
    for(int i=top;i>=0;i--){
        cout<<arr[i]<<"";
    }
    cout<<endl;
}
bool isEmpty(){
    if(top==-1){return true;}
    else{return false;}
}
bool isFull(){
    if(top==9){return true;}
    else{return false;}
}
};
int main(){
    stack s1;
    int val,choice;
    while(1){
        cout<<"1. Push\n";
        cout<<"2. Pop\n";
        cout<<"3. Peek\n";
        cout<<"4. Display\n";
        cout<<"5. is Empty\n";
        cout<<"6. is Full\n";
        cout<<"7. Exit\n";
        cout<<"enter your choice: ";
        cin>>choice;
        
        switch(choice){
            case 1:
                cout<<"enter value: ";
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
                s1.isEmpty();
                break;
            case 6:
                s1.isFull();
                break;
            case 7:
                return 0;
            default :{
                cout<<"invalid input";
            }
            
        }
    }
}