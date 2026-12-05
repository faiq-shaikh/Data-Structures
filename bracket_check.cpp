#include<iostream>
#include<string>
using namespace std;
class stack{
int top;
char arr[100];
public:
stack(){
    top=-1;
}
void push(char val){
    if(top==99){
        cout<<"overflow";
        return;
    }
    top++;
    top=val;
}
void pop(){
    if(top==-1){
        cout<<"underflow";
        return;
    }
    top--;
}
char peek(){
    return arr[top];
}
bool isempty(){
    return top==-1;
}
bool balanced(string s){
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]=='('||s[i]=='{'||s[i]=='['){
            push(s[i]);
        }
        else if(s[i]==')'||s[i]=='}'||s[i]==']'){
            if(isempty){
                return false;
            }
            char x= peek();
            if((s[i]==')' && x!='(')||
               (s[i]=='}' && x!='{')||
               (s[i]==']' && x!='[')){
                return false;
                pop();
               }
            }
         }
        return isempty();
    }
};
int main(){
    stack s1;
    string exp;
    cout<<"enter expresion";
    cin>>exp;
    if(s1.balanced(exp)){
        cout<<"balanced";
    }
    else{
        cout<<"not balanced";
    }
}