#include<iostream>
using namespace std;
class stack{
private:
    int top;
    int size;
    int *arr;
public:
stack(int s){
    top=-1;
    size=s;
    arr=new int[size];
}
void push(int val){
    if(top==size-1){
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
void reverse(){
    for(int i=0;i<(top+1)/2;i++){
        swap(arr[i],arr[top-i]);
    }
}
void display(){
    for(int i=top;i>=0;i--){
        cout<<arr[i]<<"";
    }
    cout<<endl;
}
};
int main(){
    int n;
    cout<<"enter size of stack: ";
    cin>>n;
    stack s1(n);
    for (int i = 0; i < n; i++)
    {
        int val;
        cout<<"enter first value: ";
        cin>>val;
        s1.push(val);
    }
    cout<<"display:\n";
    s1.display();
    s1.reverse();
    cout<<"reverse:\n";
    s1.display();    
}