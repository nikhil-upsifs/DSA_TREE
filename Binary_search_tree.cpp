#include<iostream>
using namespace std;
struct node{
    int data;
    node* left;
    node* right;
};

struct node* create_node(int data ){
    struct node* newnode = new struct node;
    newnode->data = data;
    newnode->left = nullptr;
    newnode->right = nullptr;
    return newnode;
}
struct node* insert_node(struct node*root, int data){
    if(root == nullptr){
        root= create_node(data);
        return root;
    }
    else if(data <= root->data){
        root->left = insert_node(root->left, data);
    }
    else{
        root->right = insert_node(root->right, data);
    }
    return root;
}
void inorder(struct node* root){
    if (root != nullptr){
        inorder(root->left);
        cout<<root->data<<" ";
        inorder(root->right);
    }
}

void preorder(struct node* root){
    if (root != nullptr){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct node* root){
    if (root != nullptr){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}

int main (){
    struct node* root=nullptr;
    root = insert_node(root, 10);
    root = insert_node(root, 5);
    root = insert_node(root, 15);
    root = insert_node(root, 3);
    root = insert_node(root, 7);
    cout<<"\nInorder is :"; 
    inorder(root);
    cout<<"\nPostorder is :"; 
    postorder(root);
    cout<<"\nPreorder is :";
    preorder(root);
}
