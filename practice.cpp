#include<iostream>
using namespace std;

int findunique(int a , int b , int c)
{
    if(a==b)
    {
        return c;
    }
    if(a==c)
    {
        return b;
    }
    return a;
}

int main()
{
    int n;
    cin>>n;
    int arr[n];

 for(int i=0 ; i<n ; i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        arr[i]=findunique(a,b,c);
    }
    for(int i=0 ; i<n ; i++)
    {
        cout<<arr[i]<<endl;
    }
}