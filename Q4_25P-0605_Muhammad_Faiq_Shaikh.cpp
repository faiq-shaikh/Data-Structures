#include<iostream>
#include<cctype>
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
    top++;
    arr[top]=val;
}
char pop(){
    char val=arr[top];
    top--;
    return val;
}
};
int main(){
    string str;
    string clean="";
    cout<<"Enter a string: ";
    getline(cin,str);
    for(int i=0;i<str.length();i++){
        if(str[i]!=' '){
            clean+=tolower(str[i]);
        }
    }
    stack s1;
    for(int i=0;i<clean.length();i++){
        s1.push(clean[i]);
    }
    bool palindrome=true;
    for(int i=0;i<clean.length();i++){
        if(clean[i]!=s1.pop()){
            palindrome=false;
            break;
        }
    }
    if(palindrome){
        cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not Palindrome"<<endl;
    }
}