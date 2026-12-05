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
        else if(o=='^'){return 3;}
    }
    string infix_postfix(string s){
        string result="";
        for(int i=0;i<s.length();i++){
            char ch=s[i];

            if(ch>='A'&&ch<='Z'||ch>='a'&&ch<='z'||ch>='0'&&ch<='9'){
                result+=ch;
            }

            else if(ch=='('){
                push(ch);
            }
            else if(ch==')'){
                while(!is_empty()&&peek()!='('){
                    result+=pop();
                }

                if(!is_empty()){
                    pop();
                }
            }
            else{
            while(!is_empty()&&peek()!='('&& precedence(peek())>=precedence(ch)){
                result+=pop();
            }
            push(ch);
        }
        }//for loop closing
                                while(!is_empty()){ /*checking wheather stack is completely empty or not, if not the display everything in the stack through result */
                                    result+=pop();
                                }
        return result;
    }//function closing
};
int main(){
    stack s;
    string st;
    cout<<"enter infix statement: ";
    cin>>st;
    cin.ignore();
    string res=s.infix_postfix(st);
    cout<<res;
}