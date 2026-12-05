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
        cout<<"Stack overflow"<<endl;
    }
    else{
        top++;
        arr[top]=val;
        cout<<"Value pushed"<<endl;
    }
}
void pop(){
    if(top==-1){
        cout<<"Stack underflow"<<endl;
    }
    else{
        cout<<arr[top]<<" popped"<<endl;
        top--;
    }
}
void peek(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Top element: "<<arr[top]<<endl;
    }
}
void display(){
    if(top==-1){
        cout<<"Stack is empty"<<endl;
    }
    else{
        for(int i=top;i>=0;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}
bool isEmpty(){
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}
bool isFull(){
    if(top==9){
        return true;
    }
    else{
        return false;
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
        cout<<"6. isFull\n";
        cout<<"7. Exit\n";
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
                if(s1.isFull()){
                    cout<<"Stack is full"<<endl;
                }
                else{
                    cout<<"Stack is not full"<<endl;
                }
                break;
            case 7:
                cout<<"Exiting program."<<endl;
                return 0;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
}