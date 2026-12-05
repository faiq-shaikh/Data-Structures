//enque,dequeue,peek,isempty,isfull,display
#include<iostream>
using namespace std;
class queue{
    int arr[1000];
    int front,rear;

    public:
    queue(){
        front=rear=-1;
    }
    void enqueue(int val){
        if(rear==999){
            cout<<"queue is full";
            return;
        }
        front=0;
        arr[++rear]=val;
    }
    void dequeue(){
        if(front==-1){
            cout<<"queue is empty";
            return;
        }
        if(front==rear){
            front=rear=-1;
        }
        front++;
    }
    void peek(){
        if(front==-1){
            cout<<"queue is empty";
            return;
        }
        cout<<arr[front];
    }
    bool isempty(){
        return front==-1;
    }
    bool isfull(){
        return rear==999;
    }
    void display(){
        for(int i=front;i<rear;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    
}