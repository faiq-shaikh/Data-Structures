#include<iostream>
#include<string>
using namespace std;

class stack{
private:
    char arr[100];
    int top;
public:
    stack():top(-1){} //constructor

    void push(char val){
        if(top==99){ cout<<"stack overflow"<<endl; return;}
        else{
            arr[++top]=val;
        }
    }
    char pop(){
        if(top==-1){cout<<"stack underflow"<<endl; return '\0';}
        else{
            return arr[top--];
        }
    }
    char peek(){
        if(top==-1){return -1;}
        else{return arr[top];}
    }
    bool is_empty(){
       return top==-1;
    }
    int precedence(char o){
        if(o=='+'||o=='-')return 1;
        else if(o=='*'||o=='/')return 2;
        else if(o=='^')return 3;
        return 0;
    }
    string infix_prefix(string s){
        string result="";
        for(int i=s.length()-1;i>=0;i--){
            char ch=s[i];
            if(ch>='A' && ch<='Z' ||
               ch>='a' && ch<='z' ||
               ch>='0' && ch<='9'){
                result+=ch;
               }
               else if(ch==')'){
                push(ch);
               }
               else if(ch=='('){
                while(!is_empty()&&peek()!=')'){
                    result+=pop();
                }
                if(!is_empty()){
                pop();
               }
               }
               else{
                while(!is_empty()&&peek()!=')'&&
                (precedence(peek())>precedence(ch)||
                (precedence(peek())==precedence(ch)&& ch=='^'))){
                    result+=pop();
                }
                push(ch);
               }
        }//for loop closing
        while(!is_empty()){
            result+=pop();
        }
        //now reversing the result string
        for(int i=0;i<result.length()/2;i++){
            swap(result[i],result[result.length()-1-i]);
        }
        return result;
    }//function closing
};
int main(){
    stack s;
    string st;
    cout<<"enter infix input: ";
    cin>>st;
    cin.ignore();
    string result=s.infix_prefix(st);
    cout<<result;
}