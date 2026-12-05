#include<iostream>
using namespace std;
class circularQueue{
    private:
    int *arr;
    int front,rear;
    int currsize,cap;
    public:
    circularQueue(int size){
        cap=size;
        arr=new int[cap];
        front=0;
        rear=-1;
        currsize=0;
    }
    void enqueue(int val){
        if(currsize==cap){
            cout<<"queue overflow";
            return;
        }
        rear=(rear+1)%cap;
        arr[rear]=val;
        currsize++;
    }
    void dequeue(){
        if(is_empty()){
            cout<<"queue underflow";
            return;
        }
        front=(front+1)%cap;
        currsize--;
    }
    int peek(){
        if(is_empty()){
            cout<<"queue underflow";
            return -1;
        }
        return arr[front];
    }
    bool is_empty(){
        return currsize==0;
    }
    void display(){
        for(int i=0;i<cap;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    int size(){
        return currsize;
    }
};
int main(){
    circularQueue cq(4);
    cq.enqueue(1);
    cq.enqueue(2);
    cq.enqueue(3);
    cq.enqueue(4);
    cout<<"before dequeue\n";
    cq.display();
    cq.dequeue();
    cq.dequeue();
    cq.enqueue(5);
    cq.enqueue(6);
    cout<<"after dequeue\n";
    cq.display();
}