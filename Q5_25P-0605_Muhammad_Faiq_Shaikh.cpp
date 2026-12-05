#include<iostream>
#include<cctype>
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
    top++;
    arr[top]=val;
}
char pop(){
    char val=arr[top];
    top--;
    return val;
}
char peek(){
    return arr[top];
}
bool isEmpty(){
    return top==-1;
}
};
class intstack{
private:
int arr[100];
int top;
public:
intstack(){
    top=-1;
}
void push(int val){
    top++;
    arr[top]=val;
}
int pop(){
    int val=arr[top];
    top--;
    return val;
}
};
int precedence(char op){
    if(op=='+'||op=='-'){
        return 1;
    }
    if(op=='*'||op=='/'){
        return 2;
    }
    return 0;
}
string postfix(string exp){
    stack s1;
    string result="";
    for(int i=0;i<exp.length();i++){
        char ch=exp[i];
        if(isdigit(ch)){
            result+=ch;
        }
        else if(ch=='('){
            s1.push(ch);
        }
        else if(ch==')'){
            while(!s1.isEmpty()&&s1.peek()!='('){
                result+=s1.pop();
            }
            if(!s1.isEmpty()){
                s1.pop();
            }
        }
        else if(ch=='+'||ch=='-'||ch=='*'||ch=='/'){
            while(!s1.isEmpty()&&s1.peek()!='('&&precedence(s1.peek())>=precedence(ch)){
                result+=s1.pop();
            }
            s1.push(ch);
        }
    }
    while(!s1.isEmpty()){
        result+=s1.pop();
    }
    return result;
}
int calculate(string exp){
    intstack s1;
    for(int i=0;i<exp.length();i++){
        if(isdigit(exp[i])){
            s1.push(exp[i]-'0');
        }
        else{
            int b=s1.pop();
            int a=s1.pop();
            int result;
            if(exp[i]=='+'){
                result=a+b;
            }
            else if(exp[i]=='-'){
                result=a-b;
            }
            else if(exp[i]=='*'){
                result=a*b;
            }
            else{
                result=a/b;
            }
            s1.push(result);
        }
    }
    return s1.pop();
}
int main(){
    string exp;
    cout<<"Enter infix expression: ";
    cin>>exp;
    string result=postfix(exp);
    cout<<"Postfix: "<<result<<endl;
    cout<<"Result: "<<calculate(result)<<endl;
}