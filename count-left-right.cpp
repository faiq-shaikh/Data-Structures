#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node*left,*right;
    node(int val):data(val),left(NULL),right(NULL){}
};
class BST{
    private:
    node *root;

    void countnodes(node*root, int &left,int &right){
        if(root==NULL){
            return;
        }
        if(root->left!=NULL && root->right==NULL){
            left++;
        }
        if(root->left==NULL && root->right!=NULL){
            right++;
        }
        countnodes(root->left,left,right);
        countnodes(root->right,left,right);
    }

        node* insert(node *root,int val){
        if(root==NULL) return new node(val);
        if(val<root->data){
            root->left=insert(root->left,val);
        }
        else{
            root->right=insert(root->right,val);
        }
        return root;
    }
    public:
    BST(){root=NULL;}
    void countnodes(int &left,int &right){
        countnodes(root,left,right);
    }
    void insert(int val){
        root=insert(root,val);
    }
};
int main(){
    BST t;
    t.insert(10);
    t.insert(20);
    t.insert(5);
    t.insert(17);
    t.insert(25);
    t.insert(30);
    int l=0,r=0;
    t.countnodes(l,r);
    cout<<"left: "<<l<<endl;
    cout<<"right: "<<r<<endl;
}