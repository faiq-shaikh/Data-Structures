#include<iostream>
using namespace std;
class twostack{
private:
int *arr;
int capacity;
int top1;
int top2;
public:
twostack(int cap){
    capacity=cap;
    arr=new int[capacity];
    top1=-1;
    top2=capacity;
}
void push1(int val){
    if(top1+1==top2){
        cout<<"Array full"<<endl;
    }
    else{
        top1++;
        arr[top1]=val;
        cout<<"Value pushed into Stack 1"<<endl;
    }
}
void push2(int val){
    if(top1+1==top2){
        cout<<"Array full"<<endl;
    }
    else{
        top2--;
        arr[top2]=val;
        cout<<"Value pushed into Stack 2"<<endl;
    }
}
void pop1(){
    if(top1==-1){
        cout<<"Stack 1 underflow"<<endl;
    }
    else{
        cout<<arr[top1]<<" popped from Stack 1"<<endl;
        top1--;
    }
}
void pop2(){
    if(top2==capacity){
        cout<<"Stack 2 underflow"<<endl;
    }
    else{
        cout<<arr[top2]<<" popped from Stack 2"<<endl;
        top2++;
    }
}
void display1(){
    if(top1==-1){
        cout<<"Stack 1 is empty"<<endl;
    }
    else{
        for(int i=top1;i>=0;i--){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}
void display2(){
    if(top2==capacity){
        cout<<"Stack 2 is empty"<<endl;
    }
    else{
        for(int i=top2;i<capacity;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
}
~twostack(){
    delete[] arr;
}
};
int main(){
    int capacity;
    cout<<"Enter array capacity: ";
    cin>>capacity;
    twostack s1(capacity);
    int choice,val;
    while(1){
        cout<<"1. Push Stack 1\n";
        cout<<"2. Push Stack 2\n";
        cout<<"3. Pop Stack 1\n";
        cout<<"4. Pop Stack 2\n";
        cout<<"5. Display Stack 1\n";
        cout<<"6. Display Stack 2\n";
        cout<<"7. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter value: ";
                cin>>val;
                s1.push1(val);
                break;
            case 2:
                cout<<"Enter value: ";
                cin>>val;
                s1.push2(val);
                break;
            case 3:
                s1.pop1();
                break;
            case 4:
                s1.pop2();
                break;
            case 5:
                s1.display1();
                break;
            case 6:
                s1.display2();
                break;
            case 7:
                cout<<"Exiting program."<<endl;
                return 0;
            default:
                cout<<"Invalid choice"<<endl;
        }
    }
}