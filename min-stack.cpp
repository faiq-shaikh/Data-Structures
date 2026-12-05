#include<iostream>
using namespace std;
class stack{
private:
int arr[100];
int minarr[100];
int top;
int mintop;
public:
stack():top(-1),mintop(-1){}//constructor

//methods
void push(int val){
    if(top==99){cout<<"stack overflow"; return;}
        arr[++top]=val;
    if(mintop==-1 || val<=minarr[mintop]){
        minarr[++mintop]=val;
    }
}
void pop(){
    if(top==-1){cout<<"stack underflow"; return;}
    int val=arr[top--];
    if(val==minarr[mintop]){
        mintop--;
    }
}
int peek(){
    if(top==-1){
        cout<<"stack underflow";return -1;
    }
    return arr[top];
}
int getmin(){
    if(mintop==-1){
        cout<<"min stack underflow";
        return -1;
    }
    return minarr[mintop];
}
bool is_empty(){
    return top==-1;
}
void test_stack(){
    int n,val;
    cout<<"enter number of elements you want to enter in stack: ";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<"insert "<<i+1<<" value to stack: ";
        cin>>val;
        push(val);
    }
    cout<<"minimum: "<<getmin()<<endl;
    pop();
    cout<<"minimum after pop: "<<getmin()<<endl;
    pop();
     cout<<"minimum after pop: "<<getmin()<<endl;
}
};
int main(){
    stack s;
    s.test_stack();
}