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
    void* inorder(node*root){
        if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        else
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
    void* preorder(node*root){
        if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        else
        cout<<root->data<<" ";
        inorder(root->left);
        inorder(root->right);
    }
    void* postorder(node*root){
        if(root==NULL){
            cout<<"tree is empty";
            return;
        }
        else
        inorder(root->left);
        inorder(root->right);
        cout<<root->data<<" ";
    }
    bool search(node *root,int val){
        if(root==NULL){
            cout<<"tree is empty";
            return false;
        }
        if(root->data==val){return true;}
        if(val<root->data){
            return search(root->left,val);
        }
        else{return search(root->right,val);}
    }
    int countnodes(node*root){
        if(root==NULL)return -1;
        return 1+countnodes(root->left)+countnodes(root->right);
    }
    int countleaves(node*root){
        if(root==NULL)return 0;
        if(root->left==NULL && root->right==NULL)return 1;
        return countleaves(root->left)+countleaves(root->right);
    }
    node* findmin(node* root){
        if(root==NULL || root->left==NULL)return root;
        return findmin(root->left);
    }
    node* findmax(node* root){
        if(root==NULL || root->right==NULL)return root;
        return findmax(root->right);
    }
    node* deletenode(node* root,int val){
        if(root==nullptr){
            return nullptr;
        }
        if(val<root->data){
            root->left=deletenode(root->left,val);
        }
        else if(val>root->data){
            root->right=deletenode(root->right,val);
        }
        else{
            if(root->left==nullptr){
                node*temp=root->right;
                delete root;
                return temp;
            }
            if(root->right==nullptr){
                node*temp=root->left;
                delete root;
                return temp;
            }
            node* temp=findmin(root->right);//inorder sucessor
        root->data=temp->data;
        root->right=deletenode(root->right,temp->data);
        }
        return root;
    }
    public:

    BST(){root=nullptr;}

    void insert(int val){
        root=insert(root,val);
    }
    
    void preorder(){
        preorder(root);
        cout<<endl;
    }

    void postorder(){
        postorder(root);
        cout<<endl;
    }
    bool search(int val){
        return search(root,val);
    }
    void countnodes(){
        int res=countnodes(root);
        cout<<res<<endl;
    }
    void countleaves(){
        int res=countleaves(root);
        cout<<res<<endl;
    }
};