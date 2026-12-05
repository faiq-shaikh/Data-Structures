#include<iostream>
using namespace std;
class stack{
private:
char arr[1000];
int top;
public:
stack(){
    top=-1;
}
void push(char val){
    if(top==999){
        cout<<"Stack full"<<endl;
    }
    else{
        top++;
        arr[top]=val;
    }
}
char pop(){
    if(top==-1){
        return '\0';
    }
    else{
        char val=arr[top];
        top--;
        return val;
    }
}
char peek(){
    if(top==-1){
        return '\0';
    }
    else{
        return arr[top];
    }
}
bool isEmpty(){
    if(top==-1){
        return true;
    }
    else{
        return false;
    }
}
};
bool match(char open,char close){
    if(open=='('&&close==')'){
        return true;
    }
    if(open=='['&&close==']'){
        return true;
    }
    if(open=='{'&&close=='}'){
        return true;
    }
    return false;
}
int main(){
    string str;
    cout<<"Enter brackets: ";
    getline(cin,str);
    stack s1;
    for(int i=0;i<str.length();i++){
        if(str[i]=='('||str[i]=='['||str[i]=='{'){
            s1.push(str[i]);
        }
        else if(str[i]==')'||str[i]==']'||str[i]=='}'){
            if(s1.isEmpty()){
                cout<<"Not Balanced"<<endl;
                cout<<"First offending index: "<<i<<endl;
                return 0;
            }
            char open=s1.pop();
            if(!match(open,str[i])){
                cout<<"Not Balanced"<<endl;
                cout<<"First offending index: "<<i<<endl;
                return 0;
            }
        }
    }
    if(!s1.isEmpty()){
        cout<<"Not Balanced"<<endl;
        cout<<"First offending index: "<<str.length()-1<<endl;
    }
    else{
        cout<<"Balanced"<<endl;
    }
}