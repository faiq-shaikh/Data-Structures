
#include <iostream>
#include <string>
using namespace std;

class Stack 
{
private:
    char arr[100];
    int top;

public:
    Stack() 
    {
        top=-1;
    }

    bool isEmpty() 
    {
        return top==-1;
    }

    bool push(char value) 
    {
        if (top==99) 
        {
            return false;
        }
        top++;
        arr[top] = value;
        return true;
    }

    char pop() 
    {
        top--;
        return arr[top];
    }
};

int main() {
    Stack s;
    string line;
    cout<<"Enter string: ";
    getline(cin, line);

    bool balanced = true;
    for (int i = 0; i < line.length(); i++) 
    {
        char ch = line[i];
        if (ch=='(' || ch=='[' || ch=='{') 
        {
            if (!s.push(ch)) 
            {
                balanced = false;
                break;
            }
        } 
        else if (ch==')' || ch==']' || ch=='}') 
        {
            if (s.isEmpty()) 
            {
                balanced = false;
                break;
            }

            char opening = s.pop();
            if ((ch==')' && opening!='(') || (ch==']' && opening!='[') || (ch=='}' && opening!='{')) {
                balanced = false;
                break;
            }
        }
    }
    if (!s.isEmpty()) 
    {
        balanced = false;
    }

    if (balanced) 
    {
        cout<<"Yes"<<endl;
    } else 
    {
        cout<<"No"<<endl;
    }
    return 0;
}