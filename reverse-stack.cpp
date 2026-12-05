#include<iostream>
using namespace std;
class stack{
public:
char arr[100];
int top;
stack(){top=-1;}
void push(int v){arr[++top]=v;}
char pop(){return arr[top--];}
char peek(){return arr[top];}
bool isempty(){return top==-1;}
};
int main(){
    stack s;
    string st;
    cout<<"enter string: ";
    cin>>st;
    cin.ignore();
    for(int i=0;i<st.length();i++){
        s.push(st[i]);
    }
    cout<<"reversed: \n";
    while(!s.isempty()){
        cout<<s.pop();
    }
}