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
void display(){
    for(int i=top;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
};
void moved(stack &s,stack &d){
    if(s.isempty()){
        s.push(d.pop());
    }
    else if(d.isempty()){
        d.push(s.pop());
    }
    else if(s.peek()<d.peek()){
        d.push(s.pop());
    }
    else{
        s.push(d.pop());
    }
}
int main(){
    stack s,a,d;
    int n;
    cout<<"enter number of rings: ";
    cin>>n;
    for(int i=n;i>=1;i--){
        s.push(i);
    }


    cout<<"source:\n";
    s.display();
    cout<<"auxilary:\n";
    a.display();
    cout<<"destination:\n";
    d.display();



    int total=1;
    for(int i=0;i<n;i++){
        total*=2;
    }
    total--;

   
    if(n%2==0){
         for (int i = 1; i <=total; i++)
    {
        if(i%3==1){
            moved(s,a);
        }
        else if(i%3==2){
            moved(s,d);
        }
        else{
            moved(a,d);
        }
    }
      
    }
    for (int i = 1; i <=total; i++)
    {
        if(i%3==1){
            moved(s,d);
        }
        else if(i%3==2){
            moved(s,a);
        }
        else{
            moved(a,d);
        }
    }
    cout<<"source:\n";
    s.display();
    cout<<"auxilary:\n";
    a.display();
    cout<<"destination:\n";
    d.display();
    
}