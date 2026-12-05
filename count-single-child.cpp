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
    bool onechild(node*root){
        if(root==NULL){
            return true;
        }
        if(root->left!=NULL && root->right!=NULL){
            return false;
        }
        return onechild(root->left) && onechild(root->right);
    }
    public:
    BST(){
        root=nullptr;
    }
    bool onechild(bool &flg){
        onechild(root);
    }
};
int main(){
    BST t;
    
}
