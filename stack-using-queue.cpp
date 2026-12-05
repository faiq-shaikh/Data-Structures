#include<iostream>
using namespace std;
class queue{
public:
int arr[100];
int front,rear;
queue(){front=rear=-1;}
void enqueue(int val){
    if(rear==99)
    return;
    arr[++rear]=val;
    front=0;
}
int dequeue(){
    if(front==-1)
    return -1;
    return arr[front++];
}
bool isempty(){
    return front==-1;
}
bool isfull(){
    return rear==99;
}
int peek(){
    return arr[front];
}
};
class stack{
private:
queue q1,q2;
public:
void push(int val){

    while(!q1.isempty()){
        q2.enqueue(q1.dequeue());
    }
    q1.enqueue(val);
    while (!q2.isempty())
    {
        q1.enqueue(q2.dequeue());
    }
}
int pop(){
    if(q1.isempty()){
        return -1;
    }
    return q1.dequeue();
}
int top(){
    return q1.peek();
}
};