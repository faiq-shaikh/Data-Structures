
#include <iostream>
using namespace std;

class list 
{
private:
    int arr[100];
    int count;

public:
    list() 
    {
        count = 0;
    }

    void insert(int pos, int val) 
    {
        if (pos<0 || pos>count) 
        {
            cout<<"Invalid position"<<endl;
            return;
        }

        if (count==100) 
        {
            cout<<"List is full"<<endl;
            return;
        }

        for (int i = count; i > pos; i--) 
        {
            arr[i]=arr[i-1];
        }
        arr[pos] = val;
        count++;
    }

    void remove(int pos){
         if (pos<0 || pos>count) 
        {
            cout<<"Invalid position" << endl;
            return;
        }
        for(int i = pos ; i < count ; i++){
            arr[i] = arr[i+1];
        }
        count--;
    }

    int search(int val){    
        for(int i=0 ; i<count ; i++){
            if(arr[i]==val){
                return 0;
            }
        }
        return -1;
    }
    void display() 
    {
        if (count == 0) 
        {
            cout<<"List is empty"<<endl;
            return;
        }

        for (int i = 0; i < count; i++) 
        {
            cout<<arr[i]<<" ";
        }
        cout << endl;
    }
};

int main() 
{
    list l;
    l.insert(0,101);
    l.insert(1,102);
    l.insert(1,103);
    l.remove(0);
      l.display();
    cout<<l.search(103);
    cout<<endl;
    cout<<l.search(999);
    cout<<endl;
    return 0;
}
