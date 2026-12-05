#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*left,*right;
    node(int d):data(d),left(NULL),right(NULL){}
};
class BST{
    private:
    node *root;
    
    //-----------------------------------METHODS----------------------------------------
    node* insert(node* root,int val){
        if(root==NULL){
            return new node(val);
        }
        if(val < root->data){
            root->left=insert(root->left,val);
        }
        else{
            root->right=insert(root->right,val);
        }
        return root;
    }

    bool search(node*root,int val){
        if(root->data==val){
            return true;
        }
        if(val<root->data){
            return search(root->left,val);
        }
        if(val>root->data){
            return search(root->right,val);
        }
        return false;
    }
    int max(int a,int b){
        if(a<b){
            return b;
        }
        else{
            return a;
        }
    }

    int height(node* root){
        if(root==NULL){
            return -1;
        }
        return 1+max(height(root->left),height(root->right));
    }

    void inorder(node*root){
         if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        inorder(root->left);
        cout<<root->data;
        inorder(root->right);
    }

    void preorder(node*root){
        if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        cout<<root->data;
        preorder(root->left);
        preorder(root->right);
    }
    void postorder(node*root){
         if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        postorder(root->left);
        postorder(root->right);
        cout<<root->data;
    }

    public:
    BST(){
        root=NULL;
    }
    void push(int val){
         root=insert(root,val);
         cout<<"value insert sucessfully"<<endl;
    }
    bool search(int val){
           return search(root,val);
    }
    int height(){
        return height(root);
    }
    void inorder(){
        return inorder(root);
    }
    void preorder(){
        return preorder(root);
    }
    void postorder(){
        return postorder(root);
    }
};
int main(){
    BST b1;
    b1.push(5);
    b1.push(10);
    b1.push(7);
    b1.push(9);
    b1.push(3);
    b1.push(2);
    cout<<b1.search(9)<<endl;
    cout<<b1.height()<<endl;
}