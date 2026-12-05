#include <iostream>
using namespace std;

class queue
 {
private:
    int arr[5];
    int front;
    int rear;
    int count;

public:
    queue() 
    {
        front=-1;
        rear=-1;
        count=0;
    }

    void enqueue(int val) 
    {
        if(count==5) {
            cout<<"Queue is full"<<endl;
            return;
        }

        if(count==0) 
        {
            front=0;
            rear=0;
        } 
        else 
        {
            rear=(rear+1)%5;
        }

        arr[rear]=val;
        count++;
    }

    void dequeue() 
    {
        if(count==0) 
        {
            cout<<"Queue is empty"<<endl;
            return;
        }

        if(count==1) 
        {
            front=-1;
            rear=-1;
        } 
        else 
        {
            front=(front+1)%5;
        }
        count--;
    }

    void display() 
    {
        if(count == 0) 
        {
            cout << "Queue is empty" << endl;
            return;
        }

        for(int i = 0; i < count; i++) 
        {
            cout<<arr[(front+i)%5]<<" ";
        }
        cout<<endl;
    }
};

int main()
 {
    queue q;
    q.enqueue(101);
    q.enqueue(102);
    q.enqueue(103);
    q.enqueue(104);
    q.enqueue(105);
    q.enqueue(106);

    q.dequeue();
    q.dequeue();
    q.enqueue(107);
    q.display();

    return 0;
}
// Circular Queue is better than simple Queue because it fills the empty spaces in front after deletion if we inseet new values