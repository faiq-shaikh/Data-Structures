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
int celebrity(){
    int M[100][100];
    int n;
    cout<<"enter number of people: ";
    cin>>n;
    cout<<"enter matrix:\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>M[i][j];
        }
    }
    for(int i=0;i<n;i++){
        push(i);
    }
    while(top>0){
        int i=pop();
        int j=pop();
        if(M[i][j]==0){
            push(i);
        }
        else{
            push(j);
        }
    }
    int celeb=peek();
    for(int i=0;i<n;i++){
        if(i!=celeb &&(M[i][celeb]==0||M[celeb][i]==1)){
            return -1;
        }
    }
    return celeb;

}
};
int main(){
    stack s;
    int ans=s.celebrity();
    if(ans==-1){
        cout<<"no celeb found";
    }
    else{
        cout<<"celebrity is person: "<<ans;
    }
}