#include<iostream>
#include<string>
using namespace std;

class stack{
private:
    char arr[100];
    int top;
    
public:
    stack(){
        top=-1;
    }

    void push(char val){
        if(top==99){
            cout<<"stack overflow"<<endl;
            return;
        }
        arr[++top]=val;
    }

    char pop(){
        if(top==-1){
            cout<<"stack underflow"<<endl;
            return '\0';
        }
        return arr[top--];
    }

    char peek(){
        if(top==-1){
            return '\0';
        }
        return arr[top];
    }

    bool isEmpty(){
        return top==-1;
    }

    bool check_balanced(string s){
        for(int i=0;i<s.length();i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                push(s[i]);
            }
            else if(s[i]==')' || s[i]=='}' || s[i]==']'){
                if(isEmpty())
                    return false;

                else if(s[i]==')' && peek()!='(')
                    return false;

                else if(s[i]=='}' && peek()!='{')
                    return false;

                else if(s[i]==']' && peek()!='[')
                    return false;

                else
                    pop();
            }
        }
        return isEmpty();
    }

    int precedence(char op){
        if(op=='+' || op=='-')
            return 1;
        else if(op=='*' || op=='/')
            return 2;
        else if(op=='^')
            return 3;

        return 0;
    }

    string postfix(string s){
        string result="";

        for(int i=0;i<s.length();i++){
            char ch=s[i];

            if((ch>='A' && ch<='Z') ||
               (ch>='a' && ch<='z') ||
               (ch>='0' && ch<='9')){
                result+=ch;
            }

            else if(ch=='('){
                push(ch);
            }

            else if(ch==')'){
                while(!isEmpty() && peek()!='('){
                    result+=pop();
                }

                if(!isEmpty())
                    pop();
            }

            else{
                while(!isEmpty() && peek()!='(' &&
                      precedence(peek())>=precedence(ch)){
                    result+=pop();
                }

                push(ch);
            }
        }

        while(!isEmpty()){
            result+=pop();
        }

        return result;
    }
};

int main(){
    stack s;

    string exp;
    cout<<"Enter infix expression: ";
    cin>>exp;

    cout<<"Postfix: "<<s.postfix(exp)<<endl;

    return 0;
}
