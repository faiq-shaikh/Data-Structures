
#include<iostream>
using namespace std;

class Node
{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val)
    {
        data = val;
        left = right = NULL;
    }
};
class bst
{
    private:
    Node* root;

    Node* insertion(Node* root , int val)
    {
        if(root==NULL){
            root = new Node(val);
            return root;
        }
        if(val<root->data)
        {
            root->left=insertion(root->left , val);
        }
        else
        {
            root->right = insertion(root->right , val);
        }
        return root;
    }
    void inorderdisplay(Node* root) 
    // The output is always in sorted order Because It print first left nodes of tree then Root data and then
    // right side of tree which result always into sorted list
    
    {
        if(root==NULL)
        {
            return;
        }
        inorderdisplay(root->left);
        cout<<root->data<<" ";
        inorderdisplay(root->right);
    }
    Node* findmin(Node* root){
        if(root==NULL || root->left==NULL)
        {
            return root;
        }
        return findmin(root->left);
    }
    Node* findmax(Node* root)
    {
        if(root==NULL || root->right==NULL){
            return root;
        }
        return findmax(root->right);
    }
    public:
    bst(){
        root=NULL;
    }
    void insertion(int val)
    {
        root = insertion(root, val);
    }
    void inorderdisplay()
    {
        inorderdisplay(root);
    }
    int findmin()
    {
        Node* minnode = findmin(root);
        if(minnode==NULL){
            return -1;
        }
        return minnode->data;
    }
    int findmax(){
        Node* maxnode = findmax(root);
        if(maxnode==NULL){
            return -1;
        }
        return maxnode->data;
    }
};

int main(){
    bst t;
    t.insertion(50);
    t.insertion(30);
    t.insertion(70);
    t.insertion(20);
    t.insertion(40);
    t.insertion(60);
    t.insertion(80);
    t.inorderdisplay();
    cout<<endl;
    cout<<"Min : "<<endl;
    cout<<t.findmin()<<endl;
    cout<<"Max"<<endl;
    cout<<t.findmax()<<endl;
    cout<<endl;
}