#include<iostream>
using namespace std;
class stack{
public:
int arr[100];
int top;
stack(){top=-1;}
void push(int v){arr[++top]=v;}
int pop(){return arr[top--];}
int peek(){return arr[top];}
bool isempty(){return top==-1;}
void middle(){
    int mid=top/2;
    cout<<"Middle element: "<<arr[mid];
}
};
int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.middle();
}